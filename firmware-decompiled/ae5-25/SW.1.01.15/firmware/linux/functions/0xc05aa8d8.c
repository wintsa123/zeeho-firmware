// 功能：关闭 MTD 字符设备：释放 mtdchar 私有数据（put_mtd_device 归还设备引用并 kfree）。
// 名称：mtdchar_close
// 地址：0xc05aa8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdchar_close(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x78);
  iVar1 = *piVar2;
  if ((*(int *)(param_2 + 0x20) << 0x1e < 0) && (*(code **)(iVar1 + 0x98) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x98))(iVar1);
  }
  put_mtd_device(iVar1);
  *(undefined4 *)(param_2 + 0x78) = 0;
  kfree(piVar2);
  return 0;
}
