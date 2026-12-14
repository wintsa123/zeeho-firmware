// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013230、FUN_00014654、desc，使用字符串 "seek_to_next_config"，并访问全局量 DAT_000301d0，根据条件分支处理。
// 名称：FUN_00019878
// 地址：0x19878
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_00019878(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte local_3c;
  char local_3b;
  undefined1 uStack_38;
  char local_37;
  ushort local_36;

  if (param_3 == 0) {
    uVar1 = 0xfffffffb;
  }
  else if ((int)param_3 < 9) {
    uVar1 = 0xffffffff;
    FUN_00013230(param_1,1,"seek_to_next_config","short descriptor read %d/%d",param_3,9);
  }
  else {
    FUN_00014654(param_2,"bbwbbbbb",&uStack_38,0);
    if (local_37 == '\x02') {
      if (DAT_000301d0 == 0) {
        uVar1 = (uint)local_36;
        if (uVar1 < 9) {
          FUN_00013230(param_1,1,"seek_to_next_config","invalid wTotalLength %d",uVar1);
          uVar1 = 0xffffffff;
        }
        else if ((int)param_3 < (int)uVar1) {
          FUN_00013230(param_1,2,"seek_to_next_config","short descriptor read %d/%d",param_3,uVar1);
          return param_3;
        }
      }
      else {
        uVar1 = 0;
        FUN_00014654(param_2,&DAT_0001c114,&local_3c);
        uVar4 = param_3;
        do {
          uVar3 = (uint)local_3c;
          uVar2 = uVar4 - uVar3;
          uVar1 = uVar1 + uVar3;
          if ((int)uVar2 < 0) {
            FUN_00013230(param_1,1,"seek_to_next_descriptor","bLength overflow by %d bytes",
                         uVar3 - uVar4);
            return 0xffffffff;
          }
          if (uVar2 == 0) {
            uVar1 = param_3;
            break;
          }
          if (uVar2 == 1) {
            FUN_00013230(param_1,1,"seek_to_next_descriptor","short descriptor read %d/2",1);
            return 0xffffffff;
          }
          FUN_00014654(param_2 + uVar1,&DAT_0001c114,&local_3c);
          uVar4 = uVar2;
        } while ((uVar1 == 0) || (local_3b != '\x02'));
        if (local_36 != uVar1) {
          FUN_00013230(param_1,2,"seek_to_next_config",
                       "config length mismatch wTotalLength %d real %d",(uint)local_36,uVar1);
        }
      }
    }
    else {
      uVar1 = 0xffffffff;
      FUN_00013230(param_1,1,"seek_to_next_config","descriptor is not a config desc (type 0x%02x)",
                   local_37);
    }
  }
  return uVar1;
}
