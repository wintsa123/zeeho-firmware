// 功能：内部函数：作为内部辅助例程执行数据处理；调用 select、recv，操作全局量 LAB_0001c000，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bf60
// 地址：0x1bf60
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001bf60(uint *param_1,char *param_2,int param_3)

{
  uint uVar1;
  ssize_t sVar2;
  uint uVar3;
  __suseconds_t *p_Var4;
  uint uVar5;
  char *__buf;
  int iVar6;
  char *local_b4;
  timeval local_b0;
  fd_set local_a8;

  p_Var4 = &local_b0.tv_usec;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (p_Var4 != local_a8.fds_bits + 0x1f);
  uVar1 = *param_1;
  iVar6 = 0;
  uVar3 = uVar1 & 0x1f;
  uVar5 = uVar1 + 0x1f;
  if (-1 < (int)uVar1) {
    uVar5 = uVar1;
  }
  if (-1 < (int)-uVar1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  local_a8.fds_bits[(int)uVar5 >> 5] = 1 << (uVar3 & 0xff) | local_a8.fds_bits[(int)uVar5 >> 5];
  __buf = param_2;
  while( true ) {
    local_b0.tv_sec = 0xf;
    local_b0.tv_usec = 0;
    select(uVar1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_b0);
    sVar2 = recv(*param_1,__buf,1,0);
    if (sVar2 != 1) break;
    if (*__buf == '\n') {
      local_b4 = param_2;
      if ((iVar6 != 0) && (local_b4 = param_2 + iVar6, local_b4[-1] == '\r')) {
        iVar6 = iVar6 + -1;
        local_b4 = param_2 + iVar6;
      }
      goto LAB_0001c000;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == param_3 + -1) break;
    uVar1 = *param_1;
    __buf = __buf + 1;
  }
  local_b4 = param_2 + iVar6;
LAB_0001c000:
  *local_b4 = '\0';
  return iVar6;
}
