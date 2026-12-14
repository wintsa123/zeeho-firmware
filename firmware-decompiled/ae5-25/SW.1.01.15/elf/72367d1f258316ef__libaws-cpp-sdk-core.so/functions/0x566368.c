// 功能：按目标容量初始化哈希表状态的尺寸参数：容量下限为2并向上取2的幂，写入槽位数，按负载因子计算扩容阈值并钳制在容量-1，同时设置最大探测数为容量-1。
// 名称：FUN_00566368
// 地址：0x566368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00566368(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double dVar3;
  uint local_10;
  uint local_c;

  local_c = param_2;
  if (param_2 < 2) {
    local_c = 2;
  }
  iVar1 = FUN_00564812(local_c,&local_10);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x14) = local_10;
    dVar3 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
    dVar3 = *(double *)(param_1 + 0x28) * dVar3;
    *(uint *)(param_1 + 0x1c) = (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
    if (local_10 <= *(uint *)(param_1 + 0x1c)) {
      *(uint *)(param_1 + 0x1c) = local_10 - 1;
    }
    *(uint *)(param_1 + 0x20) = local_10 - 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
