// 功能：实现 _IO_switch_to_wget_mode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xfffff7ff。
// 名称：_IO_switch_to_wget_mode
// 地址：0x41dbb4cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_IO_switch_to_wget_mode(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  puVar4 = (uint *)param_1[0x17];
  uVar3 = puVar4[4];
  if (puVar4[3] < uVar3) {
    iVar1 = (**(code **)(puVar4[0x24] + 0xc))
                      (param_1,0xffffffff,uVar3,*(code **)(puVar4[0x24] + 0xc),param_4);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    puVar4 = (uint *)param_1[0x17];
    uVar3 = puVar4[4];
  }
  uVar2 = *param_1;
  if ((int)(uVar2 << 0x17) < 0) {
    puVar4[2] = puVar4[9];
  }
  else {
    puVar4[2] = puVar4[6];
    if (puVar4[1] < uVar3) {
      puVar4[1] = uVar3;
    }
  }
  *puVar4 = uVar3;
  puVar4[5] = uVar3;
  puVar4[3] = uVar3;
  *param_1 = uVar2 & 0xfffff7ff;
  return 0;
}
