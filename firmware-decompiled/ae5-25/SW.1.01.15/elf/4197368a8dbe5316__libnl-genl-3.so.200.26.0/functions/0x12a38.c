// 功能：实现 genl_register_family：初始化、分配或创建对象并建立所需关联；调用 strcmp，操作全局量 DAT_000242f8、LAB_00012a8a，根据条件分支处理，包含循环遍历。
// 名称：genl_register_family
// 地址：0x12a38
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_register_family(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *__s2;

  __s2 = *(char **)(param_1 + 8);
  if ((__s2 == (char *)0x0) || ((*(int *)(param_1 + 0x10) != 0 && (*(int *)(param_1 + 0x14) < 1))))
  {
    return 0xfffffff9;
  }
  puVar3 = DAT_000242f8;
  if (*(int *)(param_1 + 4) == 0) {
    if ((undefined4 **)DAT_000242f8 == &DAT_000242f8) goto LAB_00012a8a;
  }
  else {
    puVar2 = DAT_000242f8;
    if ((undefined4 **)DAT_000242f8 == &DAT_000242f8) goto LAB_00012a8a;
    do {
      if (*(int *)(param_1 + 4) == puVar2[-5]) {
        return 0xfffffffa;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_000242f8);
  }
  do {
    iVar1 = strcmp((char *)puVar3[-4],__s2);
    if (iVar1 == 0) {
      return 0xfffffffa;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while ((undefined4 **)puVar3 != &DAT_000242f8);
LAB_00012a8a:
  *DAT_000242fc = param_1 + 0x18;
  *(int **)(param_1 + 0x1c) = DAT_000242fc;
  DAT_000242fc = (int *)(param_1 + 0x18);
  *(undefined4 ***)(param_1 + 0x18) = &DAT_000242f8;
  return 0;
}
