// 功能：实现 connect：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::connect、FUN_415aa0bc、FUN_415ac68c，返回处理结果。
// 名称：connect
// 地址：0x415acfd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::connect(QObject const*, int, QObject const*, int, int, int*) */

QMetaObject * __thiscall
QMetaObject::connect
          (QMetaObject *this,QObject *param_1,int param_2,QObject *param_3,int param_4,int param_5,
          int *param_6)

{
  undefined4 uVar1;
  undefined4 local_1c [2];

  local_1c[0] = (*(code *)**(undefined4 **)param_1)(param_1);
  uVar1 = FUN_415aa0bc(local_1c,param_2);
  uVar1 = FUN_415ac68c(param_1,uVar1,local_1c[0],param_3,param_4,0,param_5,param_6);
  *(undefined4 *)this = uVar1;
  return this;
}
