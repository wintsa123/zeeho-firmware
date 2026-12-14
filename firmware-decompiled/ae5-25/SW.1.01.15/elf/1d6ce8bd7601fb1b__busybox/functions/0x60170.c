// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080d04、FUN_000973fc、FUN_000977e8、FUN_000974ac、FUN_0009ea74，使用字符串 "SIOCGIFINDEX"，并访问全局量 LAB_000601e6，根据条件分支处理。
// 名称：FUN_00060170
// 地址：0x60170
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00060170(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  uStack_26 = 0;
  uStack_24 = (undefined2)uStack_34;
  uStack_22 = (undefined2)((uint)uStack_34 >> 0x10);
  local_20 = 0;
  uStack_1c = uStack_34;
  uVar1 = FUN_00080d04(2,3,0xff);
  local_28 = 2;
  FUN_000973fc(&local_38,param_1);
  if (param_3 == (undefined4 *)0x0) {
LAB_000601e6:
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = FUN_000977e8(uVar1,0x8933,&local_38,"SIOCGIFINDEX");
      if (iVar2 != 0) goto LAB_000601c0;
      if (1 < DAT_000d9bc8) {
        FUN_000974ac("ifindex %d",CONCAT22(uStack_26,local_28));
      }
      *param_2 = CONCAT22(uStack_26,local_28);
    }
    if (param_4 != (undefined4 *)0x0) {
      iVar2 = FUN_000977e8(uVar1,0x8927,&local_38,"SIOCGIFHWADDR");
      if (iVar2 != 0) goto LAB_000601c0;
      *param_4 = CONCAT22(uStack_24,uStack_26);
      *(undefined2 *)(param_4 + 1) = uStack_22;
      if (1 < DAT_000d9bc8) {
        FUN_000974ac("MAC %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_4,
                     *(undefined1 *)((int)param_4 + 1),*(undefined1 *)((int)param_4 + 2),
                     *(undefined1 *)((int)param_4 + 3),*(undefined1 *)(param_4 + 1),
                     *(undefined1 *)((int)param_4 + 5));
      }
    }
    FUN_0009ea74(uVar1);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0009744a(uVar1,0x8915,&local_38,"is interface %s up and configured?",param_1);
    if (iVar2 == 0) {
      *param_3 = CONCAT22(uStack_22,uStack_24);
      if (DAT_000d9bc8 != 0) {
        uVar3 = FUN_0008760c();
        FUN_000974ac("IP %s",uVar3);
      }
      goto LAB_000601e6;
    }
LAB_000601c0:
    FUN_0009ea74(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
