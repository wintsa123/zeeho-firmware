// 功能：实现 _IO_switch_to_get_mode：查询、读取或获取所需数据；调用 FUN_41dbf290，操作全局量 DAT_41e5fc08，根据条件分支处理，读写参数对象字段。
// 名称：_IO_switch_to_get_mode
// 地址：0x41dc1724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_IO_switch_to_get_mode(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  uint uVar3;
  code *pcVar4;

  uVar3 = param_1[5];
  if (param_1[4] < uVar3) {
    uVar3 = param_1[0x26];
    puVar2 = &DAT_41e5fc08;
    if (0x5e7 < uVar3 + 0xbe1a03f8) {
      FUN_41dbf290();
      puVar2 = extraout_r2;
    }
    pcVar4 = *(code **)(uVar3 + 0xc);
    iVar1 = (*pcVar4)(param_1,0xffffffff,puVar2,pcVar4,param_4);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    uVar3 = param_1[5];
  }
  if ((int)(*param_1 << 0x17) < 0) {
    param_1[3] = param_1[10];
  }
  else {
    param_1[3] = param_1[7];
    if (param_1[2] < uVar3) {
      param_1[2] = uVar3;
    }
  }
  param_1[6] = uVar3;
  *param_1 = *param_1 & 0xfffff7ff;
  param_1[1] = uVar3;
  param_1[4] = uVar3;
  return 0;
}
