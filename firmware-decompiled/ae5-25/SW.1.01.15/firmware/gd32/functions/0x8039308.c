// 功能：校验输出缓冲区，按命令编号查找回调并返回有效载荷长度，未命中时触发状态回复。间接目标 &UNK_08056ff0 + uVar3 * 0xc 待核。
// 名称：FUN_08039308
// 地址：0x8039308
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08039308(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 & 0xf0) == 0xa0) {
    pbVar2 = &DAT_08056fe8;
    uVar3 = 0;
    do {
      if (*pbVar2 == param_1) {
        if (uVar3 != 2) {
          if (*(code **)(&UNK_08056ff0 + uVar3 * 0xc) == (code *)0x0) {
            FUN_08038af4(param_1,1,&DAT_08056fe8,0,param_4);
            return 0;
          }
          uVar1 = (**(code **)(&UNK_08056ff0 + uVar3 * 0xc))(param_2);
          return uVar1;
        }
        break;
      }
      uVar3 = uVar3 + 1 & 0xff;
      pbVar2 = pbVar2 + 0xc;
    } while (uVar3 != 2);
    FUN_08038af4(param_1,1,pbVar2,uVar3,param_4);
  }
  else {
    FUN_08038af4(param_1,1,param_3,param_1 & 0xf0,param_4);
  }
  return 0;
}
