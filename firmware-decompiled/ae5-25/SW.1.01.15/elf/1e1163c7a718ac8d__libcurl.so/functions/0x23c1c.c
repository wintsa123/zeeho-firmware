// 功能：实现 thunk_FUN_00023ad8：处理相关业务逻辑；调用 memcpy，操作全局量 DAT_00075874、LAB_00023b10，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_00023ad8
// 地址：0x23c1c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00023ad8(int *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar7 = param_1[1];
  uVar5 = param_1[3];
  iVar6 = iVar7 + param_3;
  uVar2 = iVar6 + 1;
  if (uVar5 < uVar2) {
    (*DAT_00075874)(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return 0x1b;
  }
  uVar3 = param_1[2];
  uVar1 = uVar3;
  if (uVar3 == 0) {
    if (uVar5 < 0x20) goto LAB_00023b10;
    if (uVar2 < 0x20) {
      uVar2 = 0x20;
    }
  }
  else {
    for (; uVar1 < uVar2; uVar1 = uVar1 * 2) {
    }
    if (uVar1 <= uVar5) {
      uVar5 = uVar1;
    }
LAB_00023b10:
    uVar2 = uVar5;
    if (uVar2 == uVar3) {
      iVar4 = *param_1;
      goto LAB_00023b2e;
    }
  }
  iVar4 = (*DAT_00075878)(*param_1,uVar2);
  if (iVar4 == 0) {
    (*DAT_00075874)(*param_1);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    return 0x1b;
  }
  *param_1 = iVar4;
  param_1[2] = uVar2;
LAB_00023b2e:
  if (param_3 != 0) {
    memcpy((void *)(iVar4 + iVar7),param_2,param_3);
    iVar4 = *param_1;
  }
  param_1[1] = iVar6;
  *(undefined1 *)(iVar4 + iVar6) = 0;
  return 0;
}
