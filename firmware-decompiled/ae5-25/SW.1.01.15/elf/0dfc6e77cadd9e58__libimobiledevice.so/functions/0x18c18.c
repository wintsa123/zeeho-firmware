// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 plist_array_get_size、plist_array_get_item、fprintf、FUN_000188f0，使用字符串 "%*s"，包含循环遍历。
// 名称：FUN_00018c18
// 地址：0x18c18
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_00018c18(undefined4 param_1,undefined4 *param_2,FILE *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  FILE *pFVar5;

  uVar4 = param_1;
  pFVar5 = param_3;
  iVar1 = plist_array_get_size();
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    uVar2 = plist_array_get_item(param_1,iVar3);
    fprintf(param_3,"%*s",*param_2,"",uVar4,iVar1,pFVar5);
    fprintf(param_3,"%d: ",iVar3);
    FUN_000188f0(uVar2,param_2,param_3);
  }
  return;
}
