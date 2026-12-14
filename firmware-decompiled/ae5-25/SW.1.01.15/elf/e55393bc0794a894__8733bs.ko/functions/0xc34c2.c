// 功能：实现 r_indir_sdio_87xx：处理相关业务逻辑；调用 cnv_to_sdio_bus_offset_87xx、FUN_000c2fd8、FUN_000c30ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：r_indir_sdio_87xx
// 地址：0xc34c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint r_indir_sdio_87xx(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_1c;

  (**(code **)(*(int *)(param_1 + 0x108) + 100))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x244);
  if (param_3 == 1) {
    local_1c = 0x10250044;
    uVar4 = cnv_to_sdio_bus_offset_87xx(param_1,&local_1c);
    if (uVar4 == 0) {
      if (*(int *)(param_1 + 0x1a8) == 0) {
        if ((param_2 & 1) == 0) {
          uVar4 = FUN_000c2fd8(param_1,param_2);
          uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                            (*(undefined4 *)(param_1 + 0xfc),local_1c + 1);
          uVar4 = uVar4 & 0xff | (uVar1 & 0xff) << 8;
        }
        else {
          uVar4 = FUN_000c2fd8(param_1,param_2);
          uVar1 = FUN_000c2fd8(param_1,param_2 + 1);
          uVar4 = uVar4 & 0xff | (uVar1 & 0xff) << 8;
        }
      }
      else if ((param_2 & 1) == 0) {
        uVar4 = FUN_000c30ee(param_1,param_2);
      }
      else {
        uVar4 = FUN_000c30ee(param_1,param_2);
        uVar1 = FUN_000c30ee(param_1,param_2 + 1);
        uVar4 = uVar4 & 0xff | (uVar1 & 0xff) << 8;
      }
    }
  }
  else if (param_3 == 2) {
    local_1c = 0x10250044;
    uVar4 = cnv_to_sdio_bus_offset_87xx(param_1,&local_1c);
    if (uVar4 == 0) {
      if (*(int *)(param_1 + 0x1a8) == 0) {
        if ((param_2 & 3) == 0) {
          uVar4 = FUN_000c2fd8(param_1,param_2);
          uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                            (*(undefined4 *)(param_1 + 0xfc),local_1c + 1);
          uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                            (*(undefined4 *)(param_1 + 0xfc),local_1c + 2);
          iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                            (*(undefined4 *)(param_1 + 0xfc),local_1c + 3);
          uVar4 = uVar4 & 0xff | (uVar1 & 0xff) << 8 | (uVar2 & 0xff) << 0x10 | iVar3 << 0x18;
        }
        else {
          uVar4 = FUN_000c2fd8(param_1,param_2);
          uVar1 = FUN_000c2fd8(param_1,param_2 + 1);
          uVar2 = FUN_000c2fd8(param_1,param_2 + 2);
          iVar3 = FUN_000c2fd8(param_1,param_2 + 3);
          uVar4 = uVar4 & 0xff | (uVar1 & 0xff) << 8 | (uVar2 & 0xff) << 0x10 | iVar3 << 0x18;
        }
      }
      else if ((param_2 & 3) == 0) {
        uVar4 = FUN_000c30ee(param_1,param_2);
      }
      else {
        uVar4 = FUN_000c30ee(param_1,param_2);
        uVar1 = FUN_000c30ee(param_1,param_2 + 1);
        uVar2 = FUN_000c30ee(param_1,param_2 + 2);
        iVar3 = FUN_000c30ee(param_1,param_2 + 3);
        uVar4 = uVar4 & 0xff | (uVar1 & 0xff) << 8 | (uVar2 & 0xff) << 0x10 | iVar3 << 0x18;
      }
    }
  }
  else if (param_3 == 0) {
    if ((*(char *)(param_1 + 0x218) == '\x01') || (*(int *)(param_1 + 0x1a8) == 0)) {
      uVar4 = FUN_000c2fd8(param_1,param_2);
      uVar4 = uVar4 & 0xff;
    }
    else {
      uVar4 = FUN_000c30ee(param_1,param_2);
    }
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x68))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x244);
  return uVar4;
}
