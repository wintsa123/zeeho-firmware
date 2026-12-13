// 功能：功能未能确认；FUSE的设置路径（fuse_set_nowrite.part.0），调用 software_udf。
// 名称：fuse_set_nowrite.part.0
// 地址：0xc04e12b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_set_nowrite_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04e12b4);
  (*pcVar1)();
}
