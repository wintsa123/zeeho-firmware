// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000abf44、FUN_000ac318、FUN_000b05e8，使用字符串 "except"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b04e8
// 地址：0xb04e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b04e8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  if ((((param_2 == 0) || (*(int *)(param_2 + 0x24) == 0)) || (*(int *)(param_2 + 4) != 1)) ||
     ((iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"except"), iVar1 == 0 ||
      (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                           "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)))) {
    puVar2 = (undefined4 *)0x0;
    FUN_000abf44(param_1,param_2,0x404,"Expecting an except node\n",0,0);
  }
  else {
    if (*(int *)(param_2 + 0x18) != 0) {
      FUN_000abf44(param_1,param_2,0x405,"exceptNameClass allows only a single except node\n",0,0);
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_000abf44(param_1,param_2,0x403,"except has no content\n",0,0);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_000ac318(param_1,param_2);
      if (puVar2 != (undefined4 *)0x0) {
        iVar1 = *(int *)(param_2 + 0xc);
        *puVar2 = 2;
        if (iVar1 != 0) {
          puVar5 = (undefined4 *)0x0;
          if (param_3 == 0) {
            uVar6 = 4;
          }
          else {
            uVar6 = 9;
          }
          do {
            puVar3 = (undefined4 *)FUN_000ac318(param_1,iVar1);
            if (puVar3 == (undefined4 *)0x0) {
              return puVar2;
            }
            *puVar3 = uVar6;
            iVar4 = FUN_000b05e8(param_1,iVar1,puVar3);
            if (iVar4 != 0) {
              if (puVar5 == (undefined4 *)0x0) {
                puVar2[6] = puVar3;
                puVar5 = puVar3;
              }
              else {
                puVar5[8] = puVar3;
                puVar5 = puVar3;
              }
            }
            iVar1 = *(int *)(iVar1 + 0x18);
          } while (iVar1 != 0);
        }
      }
    }
  }
  return puVar2;
}
