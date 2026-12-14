// 功能：实现 topLevelWidgets：处理相关业务逻辑；调用 QApplication::topLevelWidgets、allWidgets、FUN_41874142、FUN_41873d92，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：topLevelWidgets
// 地址：0x4186ffec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::topLevelWidgets() */

void QApplication::topLevelWidgets(void)

{
  undefined4 *in_r0;
  int in_r1;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *local_20;
  int local_1c;

  *in_r0 = &QListData::shared_null;
  local_20 = in_r0;
  local_1c = in_r1;
  allWidgets();
  piVar2 = local_20 + local_20[2] + 4;
  while( true ) {
    if (piVar2 == local_20 + local_20[3] + 4) break;
    piVar3 = piVar2 + 1;
    local_1c = *piVar2;
    uVar1 = *(uint *)(*(int *)(local_1c + 0x14) + 8);
    piVar2 = piVar3;
    if (((int)(uVar1 << 0x1f) < 0) && ((uVar1 & 0xff) != 0x11)) {
      FUN_41874142();
    }
  }
  FUN_41873d92(&local_20);
  return;
}
