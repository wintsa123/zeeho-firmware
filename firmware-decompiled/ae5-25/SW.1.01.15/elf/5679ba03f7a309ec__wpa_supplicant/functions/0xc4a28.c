// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000c4a2a、LAB_000c4a2e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000c4a28
// 地址：0xc4a28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c4a28(int param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
LAB_000c4a2a:
    uVar2 = 0;
    *param_4 = 0;
  }
  else {
    switch(param_2) {
    case 9:
      uVar1 = 3;
      break;
    case 10:
      uVar1 = 6;
      break;
    case 0xb:
      uVar1 = 0xc;
      break;
    case 0xc:
      uVar1 = 0x18;
      break;
    case 0xd:
      uVar1 = 0x30;
      break;
    default:
      if (param_3 - 1U < 6) {
        *param_4 = (char)(1 << (param_3 - 1U & 0xff));
        uVar2 = 4;
        goto LAB_000c4a2e;
      }
      goto LAB_000c4a2a;
    }
    *param_4 = uVar1;
    uVar2 = 5;
  }
LAB_000c4a2e:
  *(undefined4 *)(param_4 + 4) = uVar2;
  return;
}
