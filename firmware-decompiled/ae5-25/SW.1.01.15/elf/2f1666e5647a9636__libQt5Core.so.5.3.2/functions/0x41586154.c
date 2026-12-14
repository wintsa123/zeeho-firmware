// 功能：实现 __rotate<QPersistentModelIndex*>：处理相关业务逻辑；调用 std::_V2::__rotate<QPersistentModelIndex*>、__aeabi_idivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__rotate<QPersistentModelIndex*>
// 地址：0x41586154
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex* std::_V2::__rotate<QPersistentModelIndex*>(QPersistentModelIndex*,
   QPersistentModelIndex*, QPersistentModelIndex*, std::random_access_iterator_tag) */

QPersistentModelIndex *
std::_V2::__rotate<QPersistentModelIndex*>
          (QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
          QPersistentModelIndex *param_3)

{
  uint uVar1;
  int extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  QPersistentModelIndex *pQVar5;
  uint uVar6;
  uint uVar7;
  QPersistentModelIndex *pQVar8;

  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      uVar7 = (int)param_2 - (int)param_1 >> 2;
      uVar1 = (int)param_3 - (int)param_1 >> 2;
      if (uVar7 * 2 != uVar1) {
        pQVar5 = param_1 + ((int)param_3 - (int)param_2);
        do {
          uVar6 = uVar1 - uVar7;
          if ((int)uVar7 < (int)uVar6) {
            for (iVar3 = 0; iVar3 < (int)uVar6; iVar3 = iVar3 + 1) {
              uVar2 = *(undefined4 *)(param_1 + iVar3 * 4);
              *(undefined4 *)(param_1 + iVar3 * 4) =
                   *(undefined4 *)(param_1 + iVar3 * 4 + uVar7 * 4);
              *(undefined4 *)(param_1 + iVar3 * 4 + uVar7 * 4) = uVar2;
            }
            param_1 = param_1 + (uVar6 & ~((int)uVar6 >> 0x1f)) * 4;
            __aeabi_idivmod(uVar1,uVar7);
            if (extraout_r1 == 0) {
              return pQVar5;
            }
            uVar6 = uVar7 - extraout_r1;
            uVar1 = uVar7;
          }
          else {
            param_1 = param_1 + uVar1 * 4;
            pQVar8 = param_1 + uVar6 * -4;
            pQVar4 = pQVar8;
            for (iVar3 = 0; iVar3 < (int)uVar7; iVar3 = iVar3 + 1) {
              pQVar4 = pQVar4 + -4;
              uVar2 = *(undefined4 *)pQVar4;
              param_1 = param_1 + -4;
              *(undefined4 *)pQVar4 = *(undefined4 *)param_1;
              *(undefined4 *)param_1 = uVar2;
            }
            param_1 = pQVar8 + (uVar7 & ~((int)uVar7 >> 0x1f)) * -4;
            __aeabi_idivmod(uVar1,uVar6);
            uVar1 = uVar6;
            uVar6 = extraout_r1_00;
            if (extraout_r1_00 == 0) {
              return pQVar5;
            }
          }
          uVar7 = uVar6;
        } while( true );
      }
      pQVar5 = param_2;
      do {
        uVar2 = *(undefined4 *)param_1;
        pQVar4 = param_1 + 4;
        *(undefined4 *)param_1 = *(undefined4 *)pQVar5;
        *(undefined4 *)pQVar5 = uVar2;
        pQVar5 = pQVar5 + 4;
        param_1 = pQVar4;
      } while (param_2 != pQVar4);
      param_3 = param_2;
    }
  }
  return param_3;
}
