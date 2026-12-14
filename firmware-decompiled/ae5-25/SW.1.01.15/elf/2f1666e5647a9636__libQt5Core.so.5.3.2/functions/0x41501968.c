// 功能：实现 countriesForLanguage：处理相关业务逻辑；调用 QLocale::countriesForLanguage、FUN_415024dc，操作全局量 DAT_4160c89a、DAT_415e2fa6，根据条件分支处理，包含循环遍历。
// 名称：countriesForLanguage
// 地址：0x41501968
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::countriesForLanguage(QLocale::Language) */

int * QLocale::countriesForLanguage(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int *piVar5;
  uint local_1c;
  undefined4 uStack_18;

  *param_1 = (int)QListData::shared_null;
  uStack_18 = param_3;
  if (param_2 == 1) {
    local_1c = 0;
    FUN_415024dc(param_1,&local_1c,0x2bfc,0,param_1);
  }
  else {
    piVar5 = param_1;
    for (puVar4 = &DAT_4160c89a + (uint)*(ushort *)(&DAT_415e2fa6 + param_2 * 2) * 0x90;
        *(ushort *)(puVar4 + -0x90) == param_2; puVar4 = puVar4 + 0x90) {
      iVar1 = *param_1;
      local_1c = (uint)*(ushort *)(puVar4 + -0x8c);
      puVar2 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
      do {
        if (puVar2 == puVar3) {
          FUN_415024dc(param_1,&local_1c,puVar2,puVar3,piVar5);
          break;
        }
        puVar3 = puVar3 + -1;
      } while (local_1c != *(uint *)*puVar3);
    }
  }
  return param_1;
}
