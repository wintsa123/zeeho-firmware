// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc983a、FUN_ram_02e6869e，使用字符串 "open dsp log file:%s, handle:%d "，并访问全局量 LAB_ram_02e5fab6，根据条件分支处理。
// 名称：FUN_ram_02e5fa5e
// 地址：0x2e5fa5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5fa5e(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  if (*(int *)(param_1 + 0x20) == 0) {
    uVar1 = FUN_ram_02dc983a(param_1,0x8a);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    FUN_ram_02e6869e("open dsp log file:%s, handle:%d\n",param_1,uVar1);
    if (-1 < *(int *)(param_1 + 0x20)) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      goto LAB_ram_02e5fab6;
    }
    pcVar2 = "[FS_Open][Err]create new file failed\n";
  }
  else {
    if (-1 < *(int *)(param_1 + 0x20)) goto LAB_ram_02e5fab6;
    pcVar2 = "Open file failed\n";
  }
  FUN_ram_02e6869e(pcVar2);
LAB_ram_02e5fab6:
  return *(undefined4 *)(param_1 + 0x20);
}
