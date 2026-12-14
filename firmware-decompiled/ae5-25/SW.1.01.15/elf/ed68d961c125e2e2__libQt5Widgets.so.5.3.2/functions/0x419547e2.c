// 功能：实现 children_count：检查条件或比较数据并返回判断结果；调用 QGraphicsItemPrivate::children_count、software_udf，根据条件分支处理，读写参数对象字段，返回处理结果。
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
