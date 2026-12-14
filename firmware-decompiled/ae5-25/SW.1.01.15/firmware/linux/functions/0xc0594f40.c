// 功能：ALS308 驱动探测：创建工作队列与工作项、建立 sysfs 属性组，并初始化测量使能/分辨率/增益/采样率寄存器。
// 名称：als308_probe
// 地址：0xc0594f40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 als308_probe(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  puVar1 = _DAT_c0849870;
  uVar2 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"als_wq");
  puVar3 = _DAT_c0849870;
  puVar1[2] = uVar2;
  if (puVar3[2] == 0) {
    printk(&DAT_c076a840,"als308_probe");
    uVar2 = 0xfffffff4;
  }
  else {
    puVar3[0xb] = 0xffffffe0;
    puVar3[0xe] = 0xc0594e25;
    puVar3[0xc] = puVar3 + 0xc;
    puVar3[0xd] = puVar3 + 0xc;
    init_timer_key(puVar3 + 0xf,0x200000,0,0);
    puVar1 = _DAT_c0849870;
    puVar3 = _DAT_c0849870 + 0xb;
    _DAT_c0849870[0x12] = 0xc042c781;
    puVar1[0x13] = puVar3;
    puVar1[4] = puVar1 + 4;
    puVar1[5] = puVar1 + 4;
    puVar1[3] = 0xffffffe0;
    puVar1[6] = 0xc0594d01;
    iVar4 = sysfs_create_group(param_1 + 0x28,&DAT_c0822248);
    if (iVar4 < 0) {
      printk(&DAT_c076a864,"als308_probe");
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = *_DAT_c0849870;
      uVar5 = i2c_smbus_read_byte_data(uVar2,0);
      if ((int)uVar5 < 0) {
        printk(&DAT_c076a884,"als308_measure_enable");
      }
      else {
        iVar4 = i2c_smbus_write_byte_data(uVar2,0,uVar5 & 0xff | 2);
        if (iVar4 < 0) {
          printk(&DAT_c076a8ac,"als308_measure_enable");
        }
      }
      uVar5 = i2c_smbus_read_byte_data(param_1,4);
      puVar1 = _DAT_c0849870;
      if ((int)uVar5 < 0) {
        printk(&DAT_c076a8d8,"als308_set_resolution");
      }
      else {
        _DAT_c0849870[7] = 0x12;
        puVar1[9] = 100;
        iVar4 = i2c_smbus_write_byte_data(param_1,4,uVar5 & 0xf | 0x20);
        if (iVar4 < 0) {
          printk(&DAT_c076a904,"als308_set_resolution");
        }
      }
      _DAT_c0849870[10] = 3;
      iVar4 = i2c_smbus_write_byte_data(param_1,5,1);
      if (iVar4 < 0) {
        printk(&DAT_c076a904,"als308_set_gain");
      }
      uVar5 = i2c_smbus_read_byte_data(param_1,4);
      if ((int)uVar5 < 0) {
        printk(&DAT_c076a8d8,"als308_set_measure_rate");
        uVar2 = 0;
      }
      else {
        _DAT_c0849870[8] = 100;
        iVar4 = i2c_smbus_write_byte_data(param_1,4,uVar5 & 0xf0 | 2);
        if (iVar4 < 0) {
          printk(&DAT_c076a904,"als308_set_measure_rate");
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}
