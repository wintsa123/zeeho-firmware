// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_ram_02da4afe
// 地址：0x2da4afe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4afe(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 < 4) {
    uVar1 = param_1 & 0xff;
    local_20 = 0xff;
    local_1c = 0xff;
    FUN_ram_02da4f2a(0,&local_20,uVar1);
    FUN_ram_02da4f2a(2,&local_1c,uVar1);
    FUN_ram_02da410e(param_1,param_2,2);
    FUN_ram_02da4296(param_1,local_20,local_1c);
    FUN_ram_02da52cc(local_20,local_1c,uVar1);
    return 0;
  }
  FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
  return 1;
}
