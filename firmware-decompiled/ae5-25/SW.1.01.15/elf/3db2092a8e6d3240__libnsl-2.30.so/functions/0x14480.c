// 功能：调用 nis_name_of_r 并返回其结果。
// 名称：nis_name_of
// 地址：0x14480
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_name nis_name_of(const_nis_name __name)

{
  nis_name pcVar1;

  pcVar1 = nis_name_of_r(__name,&DAT_0002ca28,0x400);
  return pcVar1;
}
