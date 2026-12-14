// 功能：实现 avio_w8：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：avio_w8
// 地址：0x2dcd0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_w8(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;

  puVar4 = *(undefined1 **)(param_1 + 0xc);
  *(undefined1 **)(param_1 + 0xc) = puVar4 + 1;
  *puVar4 = param_2;
  uVar6 = *(uint *)(param_1 + 0xc);
  if (uVar6 < *(uint *)(param_1 + 0x10)) {
    return;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
  }
  else {
    uVar3 = *(uint *)(param_1 + 4);
    if (uVar6 <= uVar3) {
      *(uint *)(param_1 + 0xc) = uVar3;
      return;
    }
    uVar6 = uVar6 - uVar3;
    if ((*(code **)(param_1 + 0x1c) != (code *)0x0) && (*(int *)(param_1 + 0x4c) == 0)) {
      iVar1 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x14),uVar3,uVar6);
      if (iVar1 < 0) {
        *(int *)(param_1 + 0x4c) = iVar1;
      }
    }
    uVar3 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar3 + uVar6;
    *(uint *)(param_1 + 0x2c) =
         *(int *)(param_1 + 0x2c) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar3,uVar6);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    if (*(code **)(param_1 + 0x48) == (code *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 0x38);
    }
    else {
      uVar2 = (**(code **)(param_1 + 0x48))
                        (*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                         *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x44));
      uVar5 = *(undefined4 *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      *(undefined4 *)(param_1 + 0x44) = uVar5;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar5;
    if (iVar1 != 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  return;
}
