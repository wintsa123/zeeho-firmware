// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099060、FUN_00088644、socket、FUN_0009d99a、FUN_00098cda，使用字符串 "socket(%s)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000619a8
// 地址：0x619a8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000619a8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                undefined2 param_5,undefined4 *param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 uStack_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined1 auStack_29c [240];
  undefined1 auStack_1ac [392];

  uVar2 = FUN_00099060(0x800);
  iVar3 = FUN_00088644(0x11,2,uVar2);
  if (iVar3 < 0) {
    pcVar6 = "socket(%s)";
    iVar4 = -1;
  }
  else {
    uStack_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2b8 = 0;
    local_2cc = 0;
    local_2ac = 0;
    local_2c0 = 0;
    uStack_2bc = uStack_2c8;
    uStack_2b4 = uStack_2c8;
    local_2b0 = uStack_2c4;
    uStack_2a8 = uStack_2c8;
    local_2a4 = uStack_2c4;
    FUN_0009d99a(auStack_29c,param_1,0x274);
    local_2cc = CONCAT22(local_2cc._2_2_,0x11);
    uVar1 = FUN_00099060(0x800);
    local_2cc = CONCAT22(uVar1,(undefined2)local_2cc);
    local_2c0 = *param_6;
    uStack_2c8 = param_7;
    uStack_2c4 = CONCAT13(6,(undefined3)uStack_2c4);
    uStack_2bc = CONCAT22(uStack_2bc._2_2_,*(undefined2 *)(param_6 + 1));
    iVar4 = FUN_00098cda(iVar3,&local_2cc,0x14);
    if (iVar4 < 0) {
      pcVar6 = "bind(%s)";
      iVar4 = -1;
    }
    else {
      iVar4 = FUN_00095c74(auStack_1ac);
      local_2b0._0_2_ = CONCAT11(0x11,(undefined1)local_2b0);
      uVar5 = 0x133 - iVar4;
      if (0xf7 < uVar5) {
        uVar5 = 0xf8;
      }
      local_2ac = param_2;
      uStack_2a8 = param_4;
      uVar1 = FUN_00099060(param_3);
      local_2a4 = CONCAT22(local_2a4._2_2_,uVar1);
      uVar1 = FUN_00099060(param_5);
      local_2a4 = CONCAT22(uVar1,(undefined2)local_2a4);
      uVar1 = FUN_00099060(0x22c - (uVar5 & 0xffff) & 0xffff);
      local_2a0 = CONCAT22(local_2a0._2_2_,uVar1);
      local_2b8 = CONCAT22(uVar1,(undefined2)local_2b8);
      uVar1 = FUN_00090cac(&local_2b8,0x240 - uVar5);
      local_2a0 = CONCAT22(uVar1,(undefined2)local_2a0);
      uVar1 = FUN_00099060(0x240 - (uVar5 & 0xffff) & 0xffff);
      local_2b8 = CONCAT22(uVar1,(undefined2)local_2b8);
      local_2b8 = CONCAT31(local_2b8._1_3_,0x45);
      local_2b0 = CONCAT31(local_2b0._1_3_,0x40);
      uVar1 = FUN_00090cac(&local_2b8,0x14);
      local_2b0 = CONCAT22(uVar1,(undefined2)local_2b0);
      pcVar6 = "sendto";
      FUN_00061958(param_1);
      iVar4 = FUN_000996fa(iVar3,&local_2b8,0x240 - uVar5,0,&local_2cc,0x14);
    }
    FUN_0009ea74(iVar3);
    if (-1 < iVar4) {
      return iVar4;
    }
  }
  FUN_000977ac(pcVar6,"PACKET");
  return iVar4;
}
