// 功能：功能未能确认；可见对 software_udf、__kmalloc 的调用。
// 名称：yaffs_endian_config
// 地址：0xc04f6ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_endian_config(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xd4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f6f1e);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(int *)(param_1 + 0x50) == 2) {
    *(undefined4 *)(param_1 + 0xf0) = 1;
    uVar2 = __kmalloc(*(int *)(param_1 + 0xd4),0x2400040);
    *(undefined4 *)(param_1 + 200) = uVar2;
    return;
  }
  return;
}
