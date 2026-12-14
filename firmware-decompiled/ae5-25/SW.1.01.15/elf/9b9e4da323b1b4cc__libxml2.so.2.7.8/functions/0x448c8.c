// 功能：实现 xmlGetNoNsProp：查询、读取或获取所需数据；调用 FUN_00042df0、xmlNodeListGetString、xmlStrdup，操作全局量 LAB_00041872、DAT_000befd6，根据条件分支处理，读写参数对象字段。
// 名称：xmlGetNoNsProp
// 地址：0x448c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetNoNsProp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_lr;

  iVar2 = FUN_00042df0(param_1,param_2,0,1);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 4) == 2) {
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0x18);
      if ((uVar4 == 0) && (uVar4 = *(int *)(iVar3 + 4) - 3, uVar4 < 2)) {
        puVar1 = *(undefined1 **)(iVar3 + 0x28);
        goto LAB_00041872;
      }
      iVar2 = xmlNodeListGetString(*(undefined4 *)(iVar2 + 0x20),iVar3,1,uVar4,param_4,unaff_lr);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    puVar1 = &DAT_000befd6;
  }
  else {
    if (*(int *)(iVar2 + 4) != 0x10) {
      return 0;
    }
    puVar1 = *(undefined1 **)(iVar2 + 0x30);
  }
LAB_00041872:
  iVar2 = xmlStrdup(puVar1);
  return iVar2;
}
