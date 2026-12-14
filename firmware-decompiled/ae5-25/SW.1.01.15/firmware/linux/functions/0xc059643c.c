// 功能：按 host 编号在 scsi_host class 中查找 host 设备并取得引用。
// 名称：scsi_host_lookup
// 地址：0xc059643c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_host_lookup(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_12 [3];

  auStack_12[0] = param_1;
  iVar1 = class_find_device(&DAT_c0822398,0,auStack_12,0xc0595c61);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    iVar3 = iVar1 + -0x268;
    if ((*(int *)(iVar1 + -0x13c) == 4) || (iVar2 = get_device(iVar1 + -0x138), iVar2 == 0)) {
      iVar3 = 0;
    }
    put_device(iVar1);
  }
  return iVar3;
}
