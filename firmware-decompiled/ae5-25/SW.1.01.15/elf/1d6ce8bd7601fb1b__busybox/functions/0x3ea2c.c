// 功能：功能未能确认；可见对 DAT_000d9228 执行掩码为 0x20000 的按位或操作。
// 名称：FUN_0003ea2c
// 地址：0x3ea2c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003ea2c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;

  DAT_000d9228 = DAT_000d9228 & 0xfff8ffff | 0x10000;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    if (cVar1 == '=') {
      param_1 = param_1 + 1;
    }
    puVar2 = (undefined1 *)FUN_0008b878(param_1,0x2c,param_3,cVar1,param_4);
    *puVar2 = 0;
    iVar3 = FUN_0008b8ec(param_1,&DAT_000abafe);
    if (iVar3 == 0) {
      DAT_000d9228 = DAT_000d9228 | 0x20000;
    }
    iVar3 = FUN_0008b8ec(param_1,"pages");
    if (iVar3 == 0) {
      DAT_000d9228 = DAT_000d9228 | 0x40000;
    }
  }
  return;
}
