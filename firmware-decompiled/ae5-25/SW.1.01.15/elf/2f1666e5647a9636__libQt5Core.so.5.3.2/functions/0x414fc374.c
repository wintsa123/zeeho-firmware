// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x414fc374
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QLine&) */

QDataStream * operator>>(QDataStream *param_1,QLine *param_2)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  operator>>(param_1,(QPoint *)&local_38);
  operator>>(param_1,(QPoint *)&local_30);
  *(undefined4 *)param_2 = local_38;
  *(undefined4 *)(param_2 + 4) = uStack_34;
  *(undefined4 *)(param_2 + 8) = local_30;
  *(undefined4 *)(param_2 + 0xc) = uStack_2c;
  return param_1;
}
