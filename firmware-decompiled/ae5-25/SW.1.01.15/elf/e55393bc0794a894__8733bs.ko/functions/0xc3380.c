// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c3380
// 地址：0xc3380
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000c3380(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 local_28;
  int local_24 [2];

  local_24[0] = 0x10250040;
  local_28 = 0x10250044;
  iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,local_24);
  if ((iVar1 == 0) && (iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_28), iVar1 == 0)) {
    if (param_4 == 1) {
      param_2 = param_2 | 0x150000;
    }
    else if (param_4 == 2) {
      param_2 = param_2 | 0x160000;
    }
    else {
      param_2 = param_2 | 0x140000;
      if (param_4 != 0) {
        return 0x17;
      }
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_28,param_3);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_24[0],param_2);
    cVar3 = '2';
    do {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                        (*(undefined4 *)(param_1 + 0xfc),local_24[0] + 2);
      cVar3 = cVar3 + -1;
    } while ((uVar2 & 0x10) == 0 && cVar3 != '\0');
    if ((uVar2 & 0x10) == 0 && cVar3 == '\0') {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]sdio indirect CMD53 read\n");
    }
  }
  return iVar1;
}
