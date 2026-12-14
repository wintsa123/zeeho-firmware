// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e23e26、FUN_ram_02e22cb4、FUN_ram_02e22c44、FUN_ram_02e24184、FUN_ram_02e25ed2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e23e72
// 地址：0x2e23e72
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e23e72(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_3c;
  int local_38;
  int local_34;

  local_3c = 0;
  iVar1 = FUN_ram_02e23e26(param_1,&local_3c,&local_38);
  uVar4 = local_3c;
  uVar5 = *(uint *)(param_3 + 0x80);
  uVar3 = uVar5 + iVar1;
  *(uint *)(param_3 + 0x80) = uVar3;
  *(uint *)(param_3 + 0x84) = *(int *)(param_3 + 0x84) + (iVar1 >> 0x1f) + (uint)(uVar3 < uVar5);
  *param_2 = local_3c;
  iVar2 = FUN_ram_02e22cb4(local_3c);
  param_1 = param_1 + iVar1;
  if (iVar2 == 0) {
    if ((uVar4 >> 0x1b & 1) != 0) {
      FUN_ram_02e22c44(uVar4,param_1,local_38,param_3 + 0x29f8);
    }
    if ((local_3c >> 0x1a & 1) != 0) {
      FUN_ram_02e24184(local_3c,param_1,local_38,param_3);
    }
    if ((local_3c >> 0x19 & 1) != 0) {
      FUN_ram_02e25ed2(local_3c,param_1,local_38,param_3);
    }
    if ((local_3c >> 0x18 & 1) != 0) {
      FUN_ram_02e25420(local_3c,param_1,local_38,param_3);
    }
    if ((local_3c >> 0x17 & 1) != 0) {
      FUN_ram_02e25d6c(local_3c,param_1,local_38);
    }
    if ((local_3c >> 0x12 & 1) != 0) {
      FUN_ram_02e22a7c(local_3c,param_1,local_38);
    }
    if ((local_3c >> 0x16 & 1) != 0) {
      FUN_ram_02e25c50(local_3c,param_1,local_38,param_3);
    }
    if ((local_3c >> 0x14 & 1) != 0) {
      FUN_ram_02e25994(local_3c,param_1,local_38);
    }
    if ((local_3c >> 0x13 & 1) != 0) {
      FUN_ram_02e242d8(local_3c,param_1,local_38);
    }
    uVar4 = *(uint *)(param_3 + 0x80);
    uVar3 = uVar4 + local_38;
    iVar1 = iVar1 + local_38;
    *(uint *)(param_3 + 0x80) = uVar3;
    *(uint *)(param_3 + 0x84) = *(int *)(param_3 + 0x84) + local_34 + (uint)(uVar3 < uVar4);
    *(int *)(param_3 + 0x88) = local_38;
    *(int *)(param_3 + 0x8c) = local_34;
  }
  else {
    *(undefined4 *)(param_3 + 0x88) = 0;
    *(int *)(param_3 + 0x94) = local_34;
    *(undefined4 *)(param_3 + 0x8c) = 0;
    *(int *)(param_3 + 0x90) = local_38;
    if ((((uVar4 == 0x1000002) || (uVar4 == 0x1000035)) || (uVar4 == 0x1000039)) ||
       (uVar4 == 0x100003c)) {
      FUN_ram_02e25420(uVar4,param_1,local_38,param_3);
    }
    if (local_3c == 0x400002) {
      FUN_ram_02e25c50(0x400002,param_1,local_38,param_3);
    }
    if (local_3c == 0x2000002) {
      FUN_ram_02e25ed2(0x2000002,param_1,local_38,param_3);
    }
  }
  return iVar1;
}
