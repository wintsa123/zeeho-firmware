// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088644、socket、FUN_000902a6、FUN_00099060、FUN_00098cda，使用字符串 "socket(%s)"，并访问全局量 DAT_000a5d86，根据条件分支处理。
// 名称：FUN_0001b1ec
// 地址：0x1b1ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001b1ec(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar3 = FUN_00088644(2,2,0x11);
  if (iVar3 < 0) {
    pcVar6 = "socket(%s)";
    iVar4 = -1;
  }
  else {
    uVar2 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    FUN_000902a6();
    _local_40 = CONCAT22(uVar2,2);
    uStack_3c = uVar7;
    uStack_38 = uVar8;
    uStack_34 = uVar9;
    uVar1 = FUN_00099060(param_3);
    _local_40 = CONCAT22(uVar1,local_40);
    uStack_3c = param_2;
    iVar4 = FUN_00098cda(iVar3,&local_40,0x10);
    if (iVar4 == -1) {
      pcVar6 = "bind(%s)";
      iVar4 = -1;
    }
    else {
      _local_40 = CONCAT22(uVar2,2);
      uStack_3c = uVar7;
      uStack_38 = uVar8;
      uStack_34 = uVar9;
      uVar2 = FUN_00099060(0x43);
      _local_40 = CONCAT22(uVar2,local_40);
      uStack_3c = param_4;
      iVar4 = FUN_00098cf2(iVar3,&local_40,0x10);
      if (iVar4 == -1) {
        pcVar6 = "connect";
        iVar4 = -1;
      }
      else {
        FUN_00061958(param_1);
        iVar4 = FUN_00095c74(param_1 + 0xf0);
        pcVar6 = "write";
        uVar5 = 0x133 - iVar4;
        if (0xf7 < uVar5) {
          uVar5 = 0xf8;
        }
        iVar4 = FUN_00097132(iVar3,param_1,0x224 - uVar5);
      }
    }
    FUN_0009ea74(iVar3);
    if (-1 < iVar4) {
      return iVar4;
    }
  }
  FUN_000977ac(pcVar6,&DAT_000a5d86);
  return iVar4;
}
