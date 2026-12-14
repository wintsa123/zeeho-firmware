// 功能：实现 havege_status：处理相关业务逻辑；使用字符串 "1.9.3"，根据条件分支处理，读写参数对象字段。
// 名称：havege_status
// 地址：0x11860
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void havege_status(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x28);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar1 = *(int *)(param_1 + 8);
  param_2[9] = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30);
  param_2[1] = iVar3 + 8;
  param_2[2] = iVar1 + 0x38;
  param_2[8] = uVar6;
  param_2[3] = iVar3 + 0x28;
  param_2[4] = iVar3 + 0x68;
  param_2[5] = iVar3 + 0x88;
  *param_2 = "1.9.3";
  if (iVar4 == 0) {
    param_2[6] = "";
    param_2[7] = "";
    return;
  }
  param_2[6] = iVar4 + 0x68;
  param_2[7] = iVar4 + 0x70;
  uVar5 = *(undefined4 *)(iVar4 + 0x7c);
  uVar6 = *(undefined4 *)(iVar4 + 0x80);
  uVar2 = *(undefined4 *)(iVar4 + 0x84);
  param_2[10] = *(undefined4 *)(iVar4 + 0x78);
  param_2[0xb] = uVar5;
  param_2[0xc] = uVar6;
  param_2[0xd] = uVar2;
  uVar5 = *(undefined4 *)(iVar4 + 0x8c);
  uVar6 = *(undefined4 *)(iVar4 + 0x90);
  uVar2 = *(undefined4 *)(iVar4 + 0x94);
  param_2[0xe] = *(undefined4 *)(iVar4 + 0x88);
  param_2[0xf] = uVar5;
  param_2[0x10] = uVar6;
  param_2[0x11] = uVar2;
  uVar6 = *(undefined4 *)(iVar4 + 0x9c);
  param_2[0x12] = *(undefined4 *)(iVar4 + 0x98);
  param_2[0x13] = uVar6;
  return;
}
