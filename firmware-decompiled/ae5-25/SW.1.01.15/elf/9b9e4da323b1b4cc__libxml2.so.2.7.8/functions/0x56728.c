// 功能：将调用转交给 htmlSaveFileFormat，不传入参数。
// 名称：htmlSaveFileEnc
// 地址：0x56728
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlSaveFileEnc(void)

{
  htmlSaveFileFormat();
  return;
}
