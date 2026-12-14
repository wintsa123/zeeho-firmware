// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xff00ff，返回处理结果。
// 名称：FUN_00224890
// 地址：0x224890
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00224890(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (param_1 & 0xff00ff) << 8 | param_1 >> 8 & 0xff00ff;
  uVar2 = (param_2 & 0xff00ff) << 8 | param_2 >> 8 & 0xff00ff;
  return CONCAT44(uVar1 << 0x10 | uVar1 >> 0x10,uVar2 << 0x10 | uVar2 >> 0x10);
}
