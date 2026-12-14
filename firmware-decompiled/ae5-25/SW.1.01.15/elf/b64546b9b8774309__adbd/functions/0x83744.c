// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf，使用字符串 "%d.%d.%d.%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083744
// 地址：0x83744
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083744(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  iVar1 = __isoc99_sscanf(param_2,"%d.%d.%d.%d",&local_c,&local_10,&local_14,&local_18);
  if (iVar1 == 4) {
    if (((((local_c < 0) || (0xff < local_c)) || (local_10 < 0)) ||
        ((0xff < local_10 || (local_14 < 0)))) ||
       ((0xff < local_14 || ((local_18 < 0 || (0xff < local_18)))))) {
      uVar2 = 0;
    }
    else {
      *param_1 = (char)local_c;
      param_1[1] = (char)local_10;
      param_1[2] = (char)local_14;
      param_1[3] = (char)local_18;
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
