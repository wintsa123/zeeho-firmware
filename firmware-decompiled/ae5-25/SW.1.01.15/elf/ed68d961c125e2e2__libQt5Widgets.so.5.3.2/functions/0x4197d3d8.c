// 功能：实现 getContentsMargins：查询、读取或获取所需数据；调用 QGraphicsWidget::getContentsMargins、FUN_4197f7ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getContentsMargins
// 地址：0x4197d3d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::getContentsMargins(float*, float*, float*, float*) const */

void __thiscall
QGraphicsWidget::getContentsMargins
          (QGraphicsWidget *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 0xc);
  if ((((param_1 != (float *)0x0) || (param_2 != (float *)0x0)) || (param_3 != (float *)0x0)) ||
     (param_4 != (float *)0x0)) {
    FUN_4197f7ca(iVar1);
    if (param_1 != (float *)0x0) {
      *param_1 = **(float **)(iVar1 + 0xb8);
    }
    if (param_2 != (float *)0x0) {
      *param_2 = *(float *)(*(int *)(iVar1 + 0xb8) + 4);
    }
    if (param_3 != (float *)0x0) {
      *param_3 = *(float *)(*(int *)(iVar1 + 0xb8) + 8);
    }
    if (param_4 != (float *)0x0) {
      *param_4 = *(float *)(*(int *)(iVar1 + 0xb8) + 0xc);
    }
  }
  return;
}
