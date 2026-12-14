// 功能：BaseWidget::show4HzBlinkLight：4Hz 闪烁指示灯切换；若灯状态字段 this+0xd4 不等于 2，则取 this+0x48 的灯对象指针，按其状态调用虚函数（vtable+0xdc 带参数 1，随后依全局 DAT_021366dd 选 vtable+0xd4 或 +0xd8 启动/停止切换）；最后翻转 DAT_021366dd 标志。
// 名称：show4HzBlinkLight
// 地址：0xf71ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::show4HzBlinkLight() */

void __thiscall BaseWidget::show4HzBlinkLight(BaseWidget *this)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(this + 0xd4) == 2) goto LAB_000f71da;
  iVar1 = **(int **)(this + 0x48);
  if (*(int *)(this + 0xd4) == 3) {
    (**(code **)(iVar1 + 0xdc))(*(int **)(this + 0x48),1);
    if (DAT_021366dd == 0) {
      iVar1 = **(int **)(this + 0x48);
      goto LAB_000f71ea;
    }
    pcVar2 = *(code **)(**(int **)(this + 0x48) + 0xd4);
  }
  else {
LAB_000f71ea:
    pcVar2 = *(code **)(iVar1 + 0xd8);
  }
  (*pcVar2)();
LAB_000f71da:
  DAT_021366dd = DAT_021366dd ^ 1;
  return;
}
