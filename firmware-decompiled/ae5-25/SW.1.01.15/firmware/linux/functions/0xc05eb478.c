// 功能：注册板级 I2C 设备信息：获取全局 board_list 写锁，遍历传入的 i2c_board_info 数组，为每项分配节点并设置总线号，把节点挂入全局 board_list，同时更新最大总线号；内核内存不足时返回 -ENOMEM。
// 名称：i2c_register_board_info
// 地址：0xc05eb478
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 i2c_register_board_info(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;

  down_write(&DAT_c082bce0);
  puVar7 = (undefined4 *)&DAT_c084ab10;
  iVar5 = _DAT_c084ab10;
  if (_DAT_c084ab10 <= param_1) {
    iVar5 = param_1 + 1;
    _DAT_c084ab10 = iVar5;
  }
  do {
    if (param_3 == 0) {
      uVar3 = 0;
LAB_c05eb502:
      up_write(&DAT_c082bce0);
      return uVar3;
    }
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,iVar5,puVar7,param_4);
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0xfffffff4;
      goto LAB_c05eb502;
    }
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    param_3 = param_3 + -1;
    puVar2[2] = param_1;
    puVar1 = DAT_c082bcf0;
    puVar2[3] = uVar3;
    puVar2[4] = uVar4;
    puVar2[5] = uVar6;
    puVar2[6] = uVar8;
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    uVar6 = param_2[7];
    puVar2[7] = param_2[4];
    puVar2[8] = uVar3;
    puVar2[9] = uVar4;
    puVar2[10] = uVar6;
    uVar3 = param_2[9];
    iVar5 = param_2[10];
    puVar7 = &DAT_c082bcec;
    DAT_c082bcf0 = puVar2;
    puVar2[0xb] = param_2[8];
    puVar2[0xc] = uVar3;
    puVar2[0xd] = iVar5;
    *puVar2 = &DAT_c082bcec;
    puVar2[1] = puVar1;
    *puVar1 = puVar2;
    param_2 = param_2 + 0xb;
  } while( true );
}
