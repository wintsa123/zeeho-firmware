// 功能：实现 peek：查询、读取或获取所需数据；调用 QIODevice::peek，返回处理结果。
// 名称：peek
// 地址：0x41559844
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::peek(long long) */

QIODevice * __thiscall QIODevice::peek(QIODevice *this,longlong param_1)

{
  int in_r1;
  undefined4 uVar1;

  uVar1 = (undefined4)((ulonglong)param_1 >> 0x20);
  (**(code **)(**(int **)(in_r1 + 4) + 0x10))(this,*(int **)(in_r1 + 4),(int)param_1,uVar1,uVar1);
  return this;
}
