// 功能：实现 xmlLoadCatalogs：查询、读取或获取所需数据；调用 xmlStrndup、xmlLoadCatalog，操作全局量 LAB_0006cbc4，根据条件分支处理，包含循环遍历。
// 名称：xmlLoadCatalogs
// 地址：0x6cbb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlLoadCatalogs(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;

  if (param_1 != (byte *)0x0) {
LAB_0006cbc4:
    if (*param_1 != 0) {
      pbVar3 = param_1;
      do {
        param_1 = pbVar3;
        uVar4 = (uint)(byte)(*param_1 - 9);
        pbVar1 = param_1;
        if (0x17 < uVar4) {
          if (*param_1 == 0) goto LAB_0006cbc4;
          break;
        }
        pbVar3 = param_1 + 1;
      } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
      do {
        pbVar3 = pbVar1;
        uVar4 = (uint)*pbVar3;
        if ((((*pbVar3 & 0xdf) == 0) || (uVar4 == 0x3a)) || (uVar4 - 9 < 2)) break;
        pbVar1 = pbVar3 + 1;
      } while (uVar4 != 0xd);
      iVar2 = xmlStrndup(param_1,(int)pbVar3 - (int)param_1,pbVar3 + 1,uVar4,param_4);
      if (iVar2 != 0) {
        xmlLoadCatalog();
        (*xmlFree)(iVar2);
      }
      do {
        param_1 = pbVar3;
        pbVar3 = param_1 + 1;
      } while (*param_1 == 0x3a);
      goto LAB_0006cbc4;
    }
  }
  return;
}
