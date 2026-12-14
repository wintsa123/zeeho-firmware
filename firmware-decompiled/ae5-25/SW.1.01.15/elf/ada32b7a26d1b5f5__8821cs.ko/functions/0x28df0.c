// 功能：实现 rtw_restruct_wmm_ie：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_restruct_wmm_ie
// 地址：0x28df0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_restruct_wmm_ie(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;

  if (param_4 < 0xd) {
    param_5 = 0;
  }
  else {
    uVar1 = 0xc;
    do {
      puVar6 = (undefined1 *)(param_2 + uVar1);
      if ((((*(char *)(param_2 + uVar1) == -0x23) && (puVar6[2] == '\0')) && (puVar6[3] == 'P')) &&
         ((puVar6[4] == -0xe && (uVar1 + 5 < param_4 && *(char *)(param_2 + uVar1 + 5) == '\x02'))))
      {
        uVar2 = uVar1 + 9;
        if (uVar1 < uVar2) {
          puVar5 = (undefined1 *)(param_5 + -1 + param_3);
          if (uVar2 < uVar1 + 1) {
            iVar7 = 1;
          }
          else {
            iVar7 = 9;
          }
          puVar4 = puVar6;
          do {
            puVar3 = puVar4 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = *puVar4;
            puVar4 = puVar3;
          } while (puVar3 != puVar6 + iVar7);
          if (uVar2 < uVar1 + 1) {
            iVar7 = 0;
          }
          else {
            iVar7 = 8;
          }
          iVar7 = param_5 + 1 + iVar7;
        }
        else {
          iVar7 = param_5;
        }
        param_3 = param_3 + param_5;
        *(undefined1 *)(param_3 + 1) = 7;
        *(undefined1 *)(param_3 + 6) = 0;
        *(undefined1 *)(param_3 + 8) = 0;
        return iVar7;
      }
      uVar1 = uVar1 + *(byte *)(param_2 + uVar1 + 1) + 2;
    } while (uVar1 < param_4);
  }
  return param_5;
}
