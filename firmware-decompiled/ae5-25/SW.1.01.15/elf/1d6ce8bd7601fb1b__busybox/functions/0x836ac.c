// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_0009e05c、FUN_0008a740、FUN_0009e398、FUN_000834e8，使用字符串 "/etc/netconfig"，并访问全局量 DAT_000d9c74，根据条件分支处理。
// 名称：FUN_000836ac
// 地址：0x836ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000836ac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)FUN_000859b8(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0009e05c(&DAT_000d9c74);
    DAT_000d9d68 = DAT_000d9d68 + 1;
    if ((DAT_000d9d48 == 0) &&
       (DAT_000d9d48 = FUN_0008a740("/etc/netconfig",&DAT_000a7bb9), DAT_000d9d48 == 0)) {
      DAT_000d9d68 = DAT_000d9d68 + -1;
      FUN_0009e398(&DAT_000d9c74);
      puVar2 = (undefined4 *)FUN_000834e8();
      *puVar2 = 2;
      FUN_0008603c(puVar1);
      return (undefined4 *)0x0;
    }
    *puVar1 = 0xfeed;
    puVar1[1] = 0;
    puVar1[2] = DAT_000d9d6c;
    FUN_0009e398(&DAT_000d9c74);
  }
  return puVar1;
}
