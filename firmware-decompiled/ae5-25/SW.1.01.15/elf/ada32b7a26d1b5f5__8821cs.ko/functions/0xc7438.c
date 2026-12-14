// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_to_sdio_bus_offset_88xx，使用字符串 "[ERR]sdio indirect CMD52 read "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c7438
// 地址：0xc7438
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_000c7438(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_18;
  int local_14 [2];

  local_14[0] = 0x10250040;
  local_18 = 0x10250044;
  uVar1 = cnv_to_sdio_bus_offset_88xx(param_1,local_14);
  if (uVar1 == 0) {
    uVar1 = cnv_to_sdio_bus_offset_88xx(param_1,&local_18);
    if (uVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x14))
                (*(undefined4 *)(param_1 + 0x120),local_14[0],param_2 & 0xff);
      (**(code **)(*(int *)(param_1 + 300) + 0x14))
                (*(undefined4 *)(param_1 + 0x120),local_14[0] + 1,(param_2 & 0xffff) >> 8);
      (**(code **)(*(int *)(param_1 + 300) + 0x14))
                (*(undefined4 *)(param_1 + 0x120),local_14[0] + 2,0x18);
      cVar2 = '2';
      do {
        uVar1 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_14[0] + 2);
        cVar2 = cVar2 + -1;
      } while ((uVar1 & 0x10) == 0 && cVar2 != '\0');
      if ((uVar1 & 0x10) == 0 && cVar2 == '\0') {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]sdio indirect CMD52 read\n");
      }
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 300))(*(undefined4 *)(param_1 + 0x120),local_18)
      ;
    }
    else {
      uVar1 = uVar1 & 0xff;
    }
  }
  else {
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}
