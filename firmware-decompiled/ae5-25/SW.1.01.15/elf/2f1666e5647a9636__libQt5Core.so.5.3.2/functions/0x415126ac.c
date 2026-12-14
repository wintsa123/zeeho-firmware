// 功能：实现 toIntegral_helper<unsigned_short>：处理相关业务逻辑；调用 QString::toIntegral_helper<unsigned short>、QString::toIntegral_helper<unsigned_short>、toIntegral_helper，根据条件分支处理，读写参数对象字段。
// 名称：toIntegral_helper<unsigned_short>
// 地址：0x415126ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* unsigned short QString::toIntegral_helper<unsigned short>(QChar const*, int, bool*, int) */

ushort QString::toIntegral_helper<unsigned_short>
                 (QChar *param_1,int param_2,bool *param_3,int param_4)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = toIntegral_helper(param_1,param_2,param_3,param_4);
  uVar1 = (uint)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0 || (uVar1 & 0xffff) != uVar1) {
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
    uVar1 = 0;
  }
  return (ushort)uVar1;
}
