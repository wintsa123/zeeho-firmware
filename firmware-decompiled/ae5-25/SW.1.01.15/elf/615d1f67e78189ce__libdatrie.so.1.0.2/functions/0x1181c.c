// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00010e08、FUN_00011630、strlen、malloc、FUN_000120a8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001181c
// 地址：0x1181c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001181c(char *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  size_t sVar5;
  undefined4 *__ptr;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;

  iVar3 = FUN_00010e08(*(undefined4 *)(*param_3 + 4));
  __s = (char *)FUN_00011630(*(undefined4 *)(*param_3 + 8),-iVar3);
  sVar4 = strlen(param_1);
  sVar5 = strlen(__s);
  __ptr = malloc((sVar5 + sVar4 + 1) * 4);
  cVar1 = *param_1;
  puVar2 = __ptr;
  while (cVar1 != '\0') {
    uVar6 = FUN_000120a8(*(undefined4 *)*param_3);
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *puVar2 = uVar6;
    puVar2 = puVar2 + 1;
  }
  cVar1 = *__s;
  while (cVar1 != '\0') {
    uVar6 = FUN_000120a8(*(undefined4 *)*param_3);
    *puVar2 = uVar6;
    __s = __s + 1;
    puVar2 = puVar2 + 1;
    cVar1 = *__s;
  }
  iVar7 = *param_3;
  *puVar2 = 0;
  pcVar8 = (code *)param_3[1];
  uVar6 = FUN_000116d8(*(undefined4 *)(iVar7 + 8),-iVar3);
  uVar6 = (*pcVar8)(__ptr,uVar6,param_3[2]);
  free(__ptr);
  return uVar6;
}
