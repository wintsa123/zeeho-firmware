// 功能：实现 x_CheckSavedPos：检查条件或比较数据并返回判断结果；调用 ECSDK_MARKUP::CMarkup::x_CheckSavedPos、std::__cxx11::string::_M_assign，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：x_CheckSavedPos
// 地址：0x18c53c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_CheckSavedPos() */

void __thiscall ECSDK_MARKUP::CMarkup::x_CheckSavedPos(CMarkup *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  string *this_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_2c;

  piVar3 = *(int **)(this + 0x58);
  if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
    return;
  }
  piVar6 = *(int **)*piVar3;
  if (piVar6 != (int *)0x0) {
    local_2c = 4;
    do {
      iVar1 = piVar6[1];
      if (0 < iVar1) {
        iVar5 = 0;
        do {
          iVar4 = *(int *)(*piVar6 + iVar5 * 4);
          if (iVar4 != 0) {
            iVar8 = 0;
            iVar7 = 0;
            iVar1 = iVar4;
            while( true ) {
              iVar2 = *(int *)(iVar1 + 0x1c);
              if ((iVar2 << 0x1d < 0) &&
                 (-1 < *(int *)(*(int *)(**(int **)(this + 0x5c) +
                                        ((int)*(uint *)(iVar1 + 0x18) >> 0x10) * 4) +
                                (*(uint *)(iVar1 + 0x18) & 0xffff) * 0x20 + 0xc) << 0xe)) {
                if (iVar8 < iVar7) {
                  this_00 = (string *)(iVar4 + iVar8 * 0x20);
                  std::__cxx11::string::_M_assign(this_00,(string *)(iVar4 + iVar7 * 0x20));
                  *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
                  *(uint *)(this_00 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffff7;
                  iVar2 = *(int *)(iVar1 + 0x1c);
                }
                iVar8 = iVar8 + 1;
              }
              iVar1 = iVar1 + 0x20;
              if (iVar2 << 0x1c < 0) break;
              iVar7 = iVar7 + 1;
            }
            if (iVar8 <= iVar7) {
              iVar1 = iVar4 + iVar8 * 0x20;
              do {
                iVar8 = iVar1 + 0x20;
                *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffffb;
                iVar1 = iVar8;
              } while (iVar4 + 0x20 + iVar7 * 0x20 != iVar8);
            }
            iVar1 = piVar6[1];
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
        piVar3 = *(int **)(this + 0x58);
      }
      piVar6 = *(int **)(*piVar3 + local_2c);
      local_2c = local_2c + 4;
    } while (piVar6 != (int *)0x0);
  }
  return;
}
