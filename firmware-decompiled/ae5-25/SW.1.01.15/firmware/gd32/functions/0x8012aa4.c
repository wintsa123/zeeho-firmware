// 功能：按定时器通道选择相应输出字段，在更新模式前清除该通道使能位。
// 名称：FUN_08012aa4
// 地址：0x8012aa4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012aa4(int param_1,undefined4 param_2,ushort *param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffc;
    *(uint *)(param_1 + 0x20) = (uint)*param_3 | *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
    *(uint *)(param_1 + 0x20) = (uint)param_3[2] | *(uint *)(param_1 + 0x20);
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffb;
      *(uint *)(param_1 + 0x20) = (uint)param_3[1] | *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffff7;
      *(uint *)(param_1 + 0x20) = (uint)param_3[3] | *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
      *(uint *)(param_1 + 4) = (uint)param_3[4] | *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffdff;
      *(uint *)(param_1 + 4) = (uint)param_3[5] | *(uint *)(param_1 + 4);
      return;
    }
    break;
  case 1:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffef;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffcff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)*param_3 << 4;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffdf;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[2] << 4;
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffbf;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[1] << 4;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffff7f;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[3] << 4;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[4] << 2;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff7ff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[5] << 2;
      return;
    }
    break;
  case 2:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffeff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffc;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)*param_3 << 8;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffdff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[2] << 8;
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffbff;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[1] << 8;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffff7ff;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[3] << 8;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffefff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[4] << 4;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffdfff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[5] << 4;
      return;
    }
    break;
  case 3:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffefff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffcff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)*param_3 << 0xc;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffdfff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[2] << 0xc;
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffbfff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[4] << 6;
    }
  }
  return;
}
