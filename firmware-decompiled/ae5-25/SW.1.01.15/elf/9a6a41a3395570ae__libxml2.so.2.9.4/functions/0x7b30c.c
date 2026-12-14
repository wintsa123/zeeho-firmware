// 功能：实现 xmlNanoFTPGet：查询、读取或获取所需数据；调用 xmlNanoFTPGetSocket、select、xmlNanoFTPCheckResponse、close、recv，使用字符串 "recv failed"，根据条件分支处理，包含循环遍历。
// 名称：xmlNanoFTPGet
// 地址：0x7b30c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGet(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  __suseconds_t *p_Var6;
  uint uVar7;
  timeval local_10b0;
  fd_set local_10a8;
  undefined1 auStack_1028 [4112];

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((((param_4 == 0) && (*(int *)(param_1 + 0xc) == 0)) || (param_2 == (code *)0x0)) ||
     (iVar4 = xmlNanoFTPGetSocket(param_1,param_4), iVar4 == -1)) {
    return 0xffffffff;
  }
  iVar4 = 0;
  while( true ) {
    p_Var6 = &local_10b0.tv_usec;
    local_10b0.tv_sec = 1;
    local_10b0.tv_usec = 0;
    do {
      p_Var6 = p_Var6 + 1;
      *p_Var6 = 0;
    } while (p_Var6 != local_10a8.fds_bits + 0x1f);
    uVar1 = *(uint *)(param_1 + 0xa0);
    uVar5 = uVar1 & 0x1f;
    uVar7 = uVar1 + 0x1f;
    if (-1 < (int)uVar1) {
      uVar7 = uVar1;
    }
    if (-1 < (int)-uVar1) {
      uVar5 = -(-uVar1 & 0x1f);
    }
    local_10a8.fds_bits[(int)uVar7 >> 5] =
         1 << (uVar5 & 0xff) | local_10a8.fds_bits[(int)uVar7 >> 5];
    iVar2 = select(uVar1 + 1,&local_10a8,(fd_set *)0x0,(fd_set *)0x0,&local_10b0);
    if (iVar2 < 0) break;
    if (iVar2 == 0) {
      iVar2 = xmlNanoFTPCheckResponse(param_1);
      if (iVar2 < 0) break;
      if (iVar2 == 2) {
        close(*(int *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
        return 0;
      }
    }
    else {
      iVar4 = recv(*(int *)(param_1 + 0xa0),auStack_1028,0x1000,0);
      if (iVar4 < 0) {
        __xmlIOErr(9,0,"recv failed");
        (*param_2)(param_3,auStack_1028,iVar4);
        break;
      }
      (*param_2)(param_3,auStack_1028,iVar4);
    }
    if (iVar4 == 0) {
      uVar3 = xmlNanoFTPCloseConnection(param_1);
      return uVar3;
    }
  }
  close(*(int *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  return 0xffffffff;
}
