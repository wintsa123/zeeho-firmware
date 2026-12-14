// 功能：实现 static_metacall：处理相关业务逻辑；调用 QMetaObject::static_metacall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：static_metacall
// 地址：0x4159ceae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::static_metacall(QMetaObject::Call, int, void**) const */

undefined4 QMetaObject::static_metacall(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(param_1 + 0xc))(0);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
