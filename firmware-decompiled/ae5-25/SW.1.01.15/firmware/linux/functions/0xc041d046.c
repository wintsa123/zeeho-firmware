// 功能：打印带时间戳的日志：读取 f0803080/84 组合为毫秒计数并除以 90 得到时间值，根据与 param_2 比较选择前后缀。
// 名称：SP_TIMESTAMP
// 地址：0xc041d046
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SP_TIMESTAMP(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;

  uVar2 = _DAT_f0803080 | _DAT_f0803084 << 0x10;
  if (param_2 < uVar2) {
    puVar1 = &DAT_c074b770;
  }
  else {
    puVar1 = &DAT_c074b77c;
  }
  printk("%s[TS] %s %d ms%s\n",puVar1,param_1,uVar2 / 0x5a,&DAT_c074b79c);
  return;
}
