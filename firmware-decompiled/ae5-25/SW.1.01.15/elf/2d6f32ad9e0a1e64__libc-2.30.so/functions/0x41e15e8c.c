// 功能：实现 rresvport_af：处理相关业务逻辑；调用 coprocessor_movefromRt、socket、bind、close，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rresvport_af
// 地址：0x41e15e8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rresvport_af(int *__alport,sa_family_t __af)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  socklen_t __len;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sockaddr local_3c;
  undefined4 uStack_2c;
  undefined4 local_28;
  char acStack_24 [4];

  uVar5 = (uint)__af;
  if (uVar5 == 2) {
    __len = 0x10;
  }
  else {
    if (uVar5 != 10) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x61;
      return -1;
    }
    __len = 0x1c;
  }
  iVar2 = socket(uVar5,1,0);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  else {
    uVar5 = *__alport;
    local_3c.sa_data._6_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_3c.sa_data._10_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c.sa_data[2] = '\0';
    local_3c.sa_data[3] = '\0';
    local_3c.sa_data[4] = '\0';
    local_3c.sa_data[5] = '\0';
    local_28 = 0;
    if ((int)uVar5 < 0x200) {
      uVar5 = 0x200;
      uVar3 = 2;
      *__alport = 0x200;
    }
    else {
      uVar3 = (uVar5 & 0xff) << 8 | uVar5 >> 8 & 0xff;
      if (0x3ff < (int)uVar5) {
        uVar5 = 0x3ff;
        uVar3 = 0xff03;
        *__alport = 0x3ff;
      }
    }
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_3c.sa_family = __af;
    acStack_24 = (char  [4])local_3c.sa_data._6_4_;
    while( true ) {
      local_3c.sa_data._0_2_ = SUB42(uVar3,0);
      iVar1 = bind(iVar2,&local_3c,__len);
      if (-1 < iVar1) break;
      if (*(int *)((undefined *)0x8 + iVar6) != 0x62) {
        close(iVar2);
        return -1;
      }
      uVar4 = *__alport - 1;
      if (*__alport == 0x200) {
        uVar4 = 0x3ff;
      }
      *__alport = uVar4;
      uVar3 = (uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff;
      if (uVar4 == uVar5) {
        close(iVar2);
        *(undefined4 *)((undefined *)0x8 + iVar6) = 0xb;
        return -1;
      }
    }
  }
  return iVar2;
}
