// 功能：实现 getCmyk：查询、读取或获取所需数据；调用 QColor::getCmyk、toCmyk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getCmyk
// 地址：0x41b616c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getCmyk(int*, int*, int*, int*, int*) */

void __thiscall
QColor::getCmyk(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  QColor aQStack_30 [20];

  if ((((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) &&
     (param_4 != (int *)0x0)) {
    if ((*(int *)this == 0) || (*(int *)this == 3)) {
      *param_1 = (int)(uint)*(ushort *)(this + 6) >> 8;
      *param_2 = (int)(uint)*(ushort *)(this + 8) >> 8;
      *param_3 = (int)(uint)*(ushort *)(this + 10) >> 8;
      *param_4 = (int)(uint)*(ushort *)(this + 0xc) >> 8;
      if (param_5 != (int *)0x0) {
        *param_5 = (int)(uint)*(ushort *)(this + 4) >> 8;
      }
    }
    else {
      toCmyk();
      getCmyk(aQStack_30,param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}
