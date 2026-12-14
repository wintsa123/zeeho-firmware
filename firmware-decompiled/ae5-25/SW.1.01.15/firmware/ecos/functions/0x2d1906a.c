// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02d16bb0、FUN_ram_02e6869e、FUN_ram_02d1c35c、Hz，使用字符串 "can\'t found TCON API "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1906a
// 地址：0x2d1906a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1906a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;

  iVar1 = FUN_ram_02e34840();
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = FUN_ram_02d16bb0(param_1 + 3,&local_30);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_2c);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_28);
  FUN_ram_02d16bb0(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("can\'t found TCON API\n");
  }
  else {
    uVar3 = FUN_ram_02d1c35c();
    (**(code **)(iVar1 + 0x5a0))(local_2c,1,local_28 & 0xffff,*(code **)(iVar1 + 0x5a0));
    (**(code **)(iVar1 + 0x5a8))(local_30,local_24 & 0xff,local_2c,*(code **)(iVar1 + 0x5a8));
    (**(code **)(iVar1 + 0x590))(local_30,1,0,*(code **)(iVar1 + 0x590));
    uVar4 = 0;
    if (local_28 != 0) {
      uVar4 = uVar3 / (local_28 << 8);
    }
    FUN_ram_02e6869e("\tset pwm %d use dd %d, set freq=%d Hz(%d/%d), duty=%d%%\n",local_30,local_2c,
                     uVar4,uVar3,local_28 << 8,(int)(local_24 * 100) / 0xff);
  }
  return 0;
}
