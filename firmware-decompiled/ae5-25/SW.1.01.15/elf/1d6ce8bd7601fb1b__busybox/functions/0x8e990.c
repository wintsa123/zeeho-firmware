// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009edfa、FUN_0009e61a、FUN_0008b6e8、FUN_0009e662、FUN_0009f7d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008e990
// 地址：0x8e990
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008e990(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_1624;
  undefined4 uStack_1620;
  undefined4 uStack_161c;
  undefined8 local_1618;
  undefined8 uStack_1610;
  undefined4 local_1604;
  undefined4 local_1600;
  undefined1 auStack_15fc [128];
  undefined4 local_157c;
  undefined4 uStack_1578;
  undefined1 *local_1574;
  undefined4 local_1570;
  undefined4 local_156c;
  undefined1 auStack_1568 [5456];

  iStack_1624 = 0;
  iVar1 = FUN_0009edfa(&local_1604,0x80000);
  if (iVar1 == 0) {
    FUN_0009e61a(1,&uStack_1620);
    local_157c = param_2;
    uStack_1578 = param_3;
    if (param_4 == (undefined1 *)0x0) {
      param_4 = auStack_1568;
      FUN_0008b6e8(auStack_1568,0,0x150);
    }
    local_1570 = param_5;
    local_156c = param_6;
    local_1618 = 0xffffffffffffffff;
    uStack_1610 = 0xffffffffffffffff;
    local_1574 = param_4;
    FUN_0009e662(0,&local_1618,auStack_15fc);
    iVar1 = FUN_0009f7d8(0x8e76d,auStack_1568 + 0x1550,0x4111,&local_1604);
    FUN_0009ea74(local_1600);
    if (iVar1 < 1) {
      iStack_1624 = -iVar1;
    }
    else {
      iVar3 = FUN_0009ee90(local_1604,&iStack_1624,4);
      if (iVar3 == 4) {
        uStack_161c = 0;
        FUN_00099778(iVar1,&uStack_161c);
      }
      else {
        iStack_1624 = 0;
      }
    }
    FUN_0009ea74(local_1604);
    if ((iStack_1624 == 0) && (param_1 != (int *)0x0)) {
      *param_1 = iVar1;
    }
    FUN_0009e662(2,auStack_15fc,0);
    FUN_0009e61a(uStack_1620,0);
  }
  else {
    piVar2 = (int *)FUN_000986b4();
    iStack_1624 = *piVar2;
  }
  return iStack_1624;
}
