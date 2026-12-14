// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，读写参数对象字段。
// 名称：FUN_ram_02e49c50
// 地址：0x2e49c50
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e49c50(undefined4 param_1,undefined4 param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1148) = param_1;
  *(undefined4 *)(unaff_gp + 0x1144) = param_2;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"Audio_MemAllocate");
  FUN_ram_02e6869e("gAUDBufDramSize: %d\n",*(undefined4 *)(unaff_gp + 0x1144));
  return 0;
}
