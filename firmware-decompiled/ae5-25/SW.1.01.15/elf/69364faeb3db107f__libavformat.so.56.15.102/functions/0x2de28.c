// 功能：实现 avio_flush：复制、移动或整理数据；调用 CARRY4，操作全局量 LAB_0002de36，根据条件分支处理，读写参数对象字段。
// 名称：avio_flush
// 地址：0x2de28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_flush(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x38) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
  }
  else {
    uVar3 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 0xc) <= uVar3) {
      *(uint *)(param_1 + 0xc) = uVar3;
      goto LAB_0002de36;
    }
    uVar5 = *(uint *)(param_1 + 0xc) - uVar3;
    if ((*(code **)(param_1 + 0x1c) != (code *)0x0) && (*(int *)(param_1 + 0x4c) == 0)) {
      iVar1 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x14),uVar3,uVar5);
      if (iVar1 < 0) {
        *(int *)(param_1 + 0x4c) = iVar1;
      }
    }
    uVar3 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar3 + uVar5;
    *(uint *)(param_1 + 0x2c) =
         *(int *)(param_1 + 0x2c) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    if (*(code **)(param_1 + 0x48) == (code *)0x0) {
      uVar4 = *(undefined4 *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 0x38);
    }
    else {
      uVar2 = (**(code **)(param_1 + 0x48))
                        (*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                         *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x44));
      uVar4 = *(undefined4 *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      *(undefined4 *)(param_1 + 0x44) = uVar4;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = uVar4;
LAB_0002de36:
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
