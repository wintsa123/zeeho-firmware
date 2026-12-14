// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlDeregisterNodeDefaultValue、xmlIsID、xmlNodeListGetString、xmlHashLookup、FUN_0008f186，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008f2e4
// 地址：0x8f2e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008f2e4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x128);
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
      puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
      (*(code *)*puVar2)(param_2);
    }
    iVar4 = *(int *)(param_2 + 0x14);
    if ((((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 0x20), iVar3 != 0)) &&
        ((*(int *)(iVar3 + 0x2c) != 0 || (*(int *)(iVar3 + 0x30) != 0)))) &&
       (iVar4 = xmlIsID(iVar3,iVar4,param_2), iVar4 != 0)) {
      iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x20);
      if (((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 0x40), iVar3 != 0)) &&
         (iVar4 = xmlNodeListGetString(iVar4,*(undefined4 *)(param_2 + 0xc),1), iVar4 != 0)) {
        iVar3 = xmlHashLookup(iVar3,iVar4);
        (*xmlFree)(iVar4);
        if (iVar3 != 0) {
          if (param_2 == *(int *)(iVar3 + 8)) {
            *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 8);
            *(undefined4 *)(iVar3 + 8) = 0;
          }
        }
      }
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_0008f186(param_1);
    }
    if ((*(int *)(param_2 + 8) != 0) && ((iVar5 == 0 || (iVar5 = xmlDictOwns(iVar5), iVar5 == 0))))
    {
      (*xmlFree)(*(undefined4 *)(param_2 + 8));
    }
    iVar5 = *(int *)(param_1 + 0x14);
    if ((iVar5 == 0) || (iVar4 = *(int *)(iVar5 + 0x178), 99 < iVar4)) {
      (*xmlFree)(param_2);
      return;
    }
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar5 + 0x17c);
    *(int *)(iVar5 + 0x17c) = param_2;
    *(int *)(iVar5 + 0x178) = iVar4 + 1;
  }
  return;
}
