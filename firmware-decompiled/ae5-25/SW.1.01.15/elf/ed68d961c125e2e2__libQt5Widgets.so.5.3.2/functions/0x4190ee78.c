// 功能：QWidgetLineControl：清除 String。
// 名称：clearString
// 地址：0x4190ee78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::clearString(unsigned int, unsigned int) const */

uint QWidgetLineControl::clearString(uint param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint in_r2;
  uint uVar4;
  int in_r3;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *local_24 [2];

  uVar4 = *(uint *)(param_2 + 0x38);
  if (in_r2 < uVar4) {
    local_24[0] = &QArrayData::shared_null;
    uVar6 = in_r2 + in_r3;
    uVar7 = param_1;
    if (uVar4 <= in_r2 + in_r3) {
      uVar6 = uVar4;
    }
    for (; puVar3 = local_24[0], (int)in_r2 < (int)uVar6; in_r2 = in_r2 + 1) {
      iVar5 = *(int *)(param_2 + 0x6c);
      cVar1 = *(char *)(iVar5 + in_r2 * 8 + 2);
      if (cVar1 == '\0') {
        uVar2 = *(undefined2 *)(param_2 + 0x68);
      }
      else {
        uVar2 = *(undefined2 *)(iVar5 + in_r2 * 8);
      }
      FUN_418c7fde(local_24,uVar2,cVar1,iVar5,uVar7);
    }
    local_24[0] = &QArrayData::shared_null;
    *(undefined4 **)param_1 = puVar3;
    FUN_4186e0ca(local_24);
  }
  else {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  return param_1;
}
