// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toInt，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b46828
// 地址：0x41b46828
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b46828(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool *pbVar4;
  uint local_20 [3];

  if (1 < param_2) {
    param_2 = 2;
  }
  pbVar4 = (bool *)(param_1 + 8);
  iVar3 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = param_3;
  do {
    if ((param_2 <= iVar3) || (*(int *)(pbVar4 + -8) != 6)) {
      if (local_20[0] == 0x84) {
        if ((local_20[1] != 0) && (local_20[1] != 0x84)) {
          if (local_20[1] - 1 < 2) {
            local_20[0] = 0x80;
          }
          else {
            local_20[0] = 4;
          }
        }
      }
      else if (((local_20[1] == 0) || (local_20[1] == 0x84)) && (local_20[0] != 0x84)) {
        if (local_20[0] - 1 < 2) {
          local_20[1] = 0x80;
        }
        else {
          local_20[1] = 4;
        }
      }
      return local_20[0] | local_20[1];
    }
    uVar1 = QVariant::toInt(pbVar4);
    switch(uVar1) {
    case 0x12:
      uVar2 = 1;
      break;
    case 0x13:
      uVar2 = 2;
      break;
    case 0x14:
      uVar2 = 0x20;
      break;
    case 0x15:
      uVar2 = 0x40;
      break;
    case 0x16:
      uVar2 = 0x84;
      break;
    default:
      goto switchD_41b46858_default;
    }
    local_20[iVar3] = uVar2;
switchD_41b46858_default:
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 0x18;
  } while( true );
}
