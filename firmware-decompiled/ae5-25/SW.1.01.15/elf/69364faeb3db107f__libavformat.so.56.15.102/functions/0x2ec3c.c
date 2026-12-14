// 功能：实现 avio_rb64：处理相关业务逻辑；调用 avio_rb32，返回处理结果。
// 名称：avio_rb64
// 地址：0x2ec3c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 avio_rb64(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = avio_rb32();
  uVar2 = avio_rb32(param_1);
  return CONCAT44(uVar1,uVar2);
}
