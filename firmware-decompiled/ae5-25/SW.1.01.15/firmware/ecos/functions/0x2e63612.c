// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e62ae0，使用字符串 "enter %s "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e63612
// 地址：0x2e63612
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63612(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_fo_fstat");
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar2 = FUN_ram_02e62ae0(*(undefined4 *)(param_1 + 0x1c),param_2);
  *puVar1 = uVar2;
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
