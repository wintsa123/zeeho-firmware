// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0002de38、malloc、strndup、FUN_0002eab8，使用字符串 "lib/strv.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ebe0
// 地址：0x2ebe0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002ebe0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  size_t __size;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_28;
  size_t local_24 [2];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s","lib/strv.c",0xc1,"strv_split");
  }
  local_28 = param_1;
  iVar1 = FUN_0002de38(&local_28,local_24,param_2,0);
  if (iVar1 == 0) {
    __size = 4;
  }
  else {
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      iVar2 = FUN_0002de38(&local_28,local_24,param_2,0);
      iVar1 = iVar5 + 1;
    } while (iVar2 != 0);
    __size = (iVar5 + 2) * 4;
  }
  puVar3 = malloc(__size);
  if (puVar3 != (undefined4 *)0x0) {
    local_28 = param_1;
    pcVar4 = (char *)FUN_0002de38(&local_28,local_24,param_2,0);
    if (pcVar4 == (char *)0x0) {
      puVar6 = puVar3;
    }
    else {
      puVar6 = puVar3 + -1;
      iVar1 = 0;
      do {
        pcVar4 = strndup(pcVar4,local_24[0]);
        puVar6 = puVar6 + 1;
        *puVar6 = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_0002eab8(puVar3);
          return (undefined4 *)0x0;
        }
        pcVar4 = (char *)FUN_0002de38(&local_28,local_24,param_2,0);
        iVar1 = iVar1 + 1;
      } while (pcVar4 != (char *)0x0);
      puVar6 = puVar3 + iVar1;
    }
    *puVar6 = 0;
  }
  return puVar3;
}
