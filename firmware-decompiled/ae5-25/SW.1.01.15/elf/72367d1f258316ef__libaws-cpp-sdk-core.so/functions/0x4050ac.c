// 功能：解码 header name：按期望长度累积字节、更新 CRC；读满后调用 name 完成回调并切到 value type 状态 0x405609，必要时先分配临时缓冲区。
// 名称：FUN_004050ac
// 地址：0x4050ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004050ac(undefined4 *param_1,void *param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint __n;
  undefined4 *puVar3;

  iVar2 = param_1[4] - param_1[7];
  if ((iVar2 == 0) && ((param_1[0x28] == 6 || (param_1[0x28] == 7)))) {
    if (*(ushort *)(param_1 + 0x2d) <= param_3) {
      param_1[0x29] = param_2;
      *(undefined1 *)((int)param_1 + 0xb6) = 0;
      (*(code *)param_1[0x34])(param_1,param_1 + 0x2e,param_1 + 8,param_1[0x37]);
      *param_4 = (uint)*(ushort *)(param_1 + 0x2d) + *param_4;
      param_1[4] = (uint)*(ushort *)(param_1 + 0x2d) + param_1[4];
      uVar1 = aws_checksums_crc32(param_2,*(undefined2 *)(param_1 + 0x2d),param_1[5]);
      param_1[5] = uVar1;
      FUN_00405068(param_1,1);
      param_1[0x31] = 0x405609;
      return 0;
    }
    uVar1 = aws_mem_acquire(*param_1,*(undefined2 *)(param_1 + 0x2d));
    param_1[0x29] = uVar1;
    *(undefined1 *)((int)param_1 + 0xb6) = 1;
  }
  __n = (uint)*(ushort *)(param_1 + 0x2d) - iVar2;
  if (param_3 <= (uint)*(ushort *)(param_1 + 0x2d) - iVar2) {
    __n = param_3;
  }
  if ((param_1[0x28] == 6) || (param_1[0x28] == 7)) {
    puVar3 = (undefined4 *)param_1[0x29];
  }
  else {
    puVar3 = param_1 + 0x29;
  }
  memcpy((void *)(iVar2 + (int)puVar3),param_2,__n);
  uVar1 = aws_checksums_crc32(param_2,__n,param_1[5]);
  param_1[5] = uVar1;
  *param_4 = *param_4 + __n;
  param_1[4] = param_1[4] + __n;
  if (__n + iVar2 == (uint)*(ushort *)(param_1 + 0x2d)) {
    (*(code *)param_1[0x34])(param_1,param_1 + 0x2e,param_1 + 8,param_1[0x37]);
    FUN_00405068(param_1,1);
    param_1[0x31] = 0x405609;
  }
  return 0;
}
