// 功能：Qt 信号槽分发器（ComDialog）：信号调用转发到 FUN_41eaccf0，连接回写模式比较 ComDialog 槽函数。
// 名称：FUN_41eacd20
// 地址：0x41eacd20
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eacd20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    FUN_41eaccf0(param_1,param_3,param_4);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == ComDialog::btnClicked) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == ComDialog::dialogClicked) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
