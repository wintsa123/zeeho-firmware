// 功能：处理传感器校准命令：解码低 4 位命令，0 调 calibrate 回调；1-9 按索引写校准参数表；10 调 write_cal_params 提交，其余非法。
// 名称：sensors_calibrate_store
// 地址：0xc061378c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_calibrate_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uStack_14;

  iVar3 = *(int *)(param_1 + 0x4c);
  iVar1 = _kstrtol(param_3,0,&uStack_14);
  if (iVar1 == 0) {
    uVar2 = uStack_14 & 0xf;
    iVar1 = param_4;
    if (uVar2 == 0) {
      if (*(code **)(iVar3 + 0x84) == (code *)0x0) {
        dev_err(param_1,"Invalid calibrate handle\n");
        iVar1 = -0x16;
      }
      else {
        iVar1 = (**(code **)(iVar3 + 0x84))
                          (iVar3,(int)uStack_14 >> 0x11,(uStack_14 & 0x1ffff) >> 0x10);
        if (iVar1 == 0) {
          iVar1 = param_4;
        }
      }
    }
    else if (*(code **)(iVar3 + 0x88) == (code *)0x0) {
      dev_err(param_1,"Invalid write_cal_params handle\n");
      iVar1 = -0x16;
    }
    else if (uVar2 - 1 < 9) {
      if ((int)(uStack_14 << 0x1b) < 0) {
        uStack_14 = uStack_14 & 0xffff0000;
      }
      else {
        uStack_14 = *(uint *)(iVar3 + 0x54 + *(int *)(&DAT_c082de4c + uVar2 * 4)) |
                    uStack_14 >> 0x10;
      }
      *(uint *)(iVar3 + 0x54 + *(int *)(&DAT_c082de4c + uVar2 * 4)) = uStack_14;
    }
    else if (uVar2 == 10) {
      (**(code **)(iVar3 + 0x88))(iVar3,iVar3 + 0x54);
    }
    else {
      dev_err(param_1,"Invalid command\n");
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
