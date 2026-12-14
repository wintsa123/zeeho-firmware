// 功能：填充inet_diag_msg公共字段：family、state、timer、cookie（sock_diag_save_cookie）及部分地址字段。
// 名称：inet_diag_msg_common_fill
// 地址：0xc06878e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_diag_msg_common_fill(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = (char)*(undefined2 *)(param_2 + 4);
  *(ushort *)(param_1 + 4) =
       *(ushort *)((int)param_2 + 0xe) << 8 | *(ushort *)((int)param_2 + 0xe) >> 8;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 3);
  *(undefined4 *)(param_1 + 0x28) = param_2[5];
  sock_diag_save_cookie(param_2,param_1 + 0x2c);
  if (*(short *)(param_2 + 4) == 10) {
    uVar1 = param_2[0xe];
    uVar2 = param_2[0xf];
    uVar3 = param_2[0x10];
    *(undefined4 *)(param_1 + 8) = param_2[0xd];
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    uVar1 = param_2[10];
    uVar2 = param_2[0xb];
    uVar3 = param_2[0xc];
    *(undefined4 *)(param_1 + 0x18) = param_2[9];
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    return;
  }
  __memzero(param_1 + 8,0x10);
  __memzero(param_1 + 0x18,0x10);
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  return;
}
