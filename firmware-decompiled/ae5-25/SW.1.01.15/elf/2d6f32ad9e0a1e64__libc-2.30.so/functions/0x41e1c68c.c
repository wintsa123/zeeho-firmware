// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1c68c
// 地址：0x41e1c68c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1c68c(char *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *__s;

  sVar2 = strlen(param_1);
  uVar1 = _res_hconf._24_4_;
  if (0 < (int)_res_hconf._24_4_) {
    iVar6 = 0;
    puVar5 = (undefined4 *)(_res_hconf + 0x1c);
    do {
      __s = (char *)*puVar5;
      iVar6 = iVar6 + 1;
      sVar3 = strlen(__s);
      if ((sVar3 < sVar2) && (iVar4 = strcasecmp(param_1 + (sVar2 - sVar3),__s), iVar4 == 0)) {
        param_1[sVar2 - sVar3] = '\0';
        return;
      }
      puVar5 = puVar5 + 1;
    } while (iVar6 != uVar1);
  }
  return;
}
