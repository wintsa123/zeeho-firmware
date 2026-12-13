// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：children_count
// 地址：0x419547e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::children_count(QDeclarativeListProperty<QGraphicsObject>*) */

int QGraphicsItemPrivate::children_count(QDeclarativeListProperty *param_1)

{
  code *pcVar1;
  int iVar2;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x419547f4);
    (*pcVar1)();
  }
  iVar2 = *(int *)(*(int *)(*(int *)param_1 + 0xc) + 0x44);
  return *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8);
}
