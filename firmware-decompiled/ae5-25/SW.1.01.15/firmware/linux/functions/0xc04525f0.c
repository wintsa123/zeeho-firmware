// 功能：查找 module_all。
// 名称：find_module_all
// 地址：0xc04525f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * find_module_all(void *param_1,size_t param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      if ((((param_3 != 0) || (puVar3[-1] != 3)) &&
          (sVar1 = strlen((char *)(puVar3 + 2)), sVar1 == param_2)) &&
         (iVar2 = memcmp(puVar3 + 2,param_1,param_2), iVar2 == 0)) {
        return puVar3 + -1;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0816d90);
  }
  return (int *)0x0;
}
