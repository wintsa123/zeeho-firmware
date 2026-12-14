// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_to_sdio_bus_offset_88xx，使用字符串 "[ERR]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c74fe
// 地址：0xc74fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c74fe(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_28;
  int local_24;
  byte local_20 [2];
  undefined2 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;

  local_24 = 0x10250040;
  local_28 = 0x10250044;
  iVar1 = cnv_to_sdio_bus_offset_88xx(param_1,&local_24);
  if ((iVar1 == 0) && (iVar1 = cnv_to_sdio_bus_offset_88xx(param_1,&local_28), iVar1 == 0)) {
    (**(code **)(*(int *)(param_1 + 300) + 0x20))
              (*(undefined4 *)(param_1 + 0x120),local_24,param_2 | 0x180000);
    cVar2 = '2';
    do {
      (**(code **)(*(int *)(param_1 + 300) + 0x10))
                (*(undefined4 *)(param_1 + 0x120),local_24 + 2,8,local_20);
      cVar2 = cVar2 + -1;
    } while ((local_20[0] & 0x10) == 0 && cVar2 != '\0');
    if ((local_20[0] & 0x10) == 0 && cVar2 == '\0') {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]sdio indirect CMD53 read\n");
    }
    iVar1 = CONCAT13(local_1b,CONCAT12(local_1c,local_1e));
  }
  return iVar1;
}
