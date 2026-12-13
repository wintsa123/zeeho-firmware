// 功能：功能未能确认；可见对 detach 的调用。
// 名称：replace
// 地址：0x3be92
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<LeakageInfo>::replace(int, LeakageInfo const&) */

void __thiscall
QList<LeakageInfo>::replace(QList<LeakageInfo> *this,int param_1,LeakageInfo *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  detach(this);
  uVar1 = *(undefined4 *)(param_2 + 4);
  puVar2 = *(undefined4 **)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
  *puVar2 = *(undefined4 *)param_2;
  puVar2[1] = uVar1;
  return;
}
