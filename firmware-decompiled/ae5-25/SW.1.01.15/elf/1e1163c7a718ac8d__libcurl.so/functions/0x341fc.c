// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cdd8、FUN_00056f80、FUN_0001ccf4、FUN_00033698，使用字符串 "CAPABILITY"，并访问全局量 PTR_s_IMAPS_00074674，根据条件分支处理。
// 名称：FUN_000341fc
// 地址：0x341fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000341fc(int param_1,int param_2)

{
  int iVar1;
  byte local_11;

  local_11 = 0;
  iVar1 = FUN_0001cdd8(param_2,0);
  if (((iVar1 != 0) || (iVar1 = FUN_00056f80(param_1,param_2,0), iVar1 == 0)) &&
     (iVar1 = FUN_0001ccf4(param_1,0,0,&local_11), iVar1 == 0)) {
    *(byte *)(param_2 + 0x2c7) = *(byte *)(param_2 + 0x2c7) & 0xfe | local_11 & 1;
    if (*(int *)(param_2 + 700) != 4) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x2c7) << 0x1f) < 0) {
      *(byte *)(param_2 + 0x1b3) = *(byte *)(param_2 + 0x1b3) | 0x10;
      *(undefined2 *)(param_2 + 0x29c) = 0;
      *(byte *)(param_2 + 0x2c7) = *(byte *)(param_2 + 0x2c7) & 0xfb;
      *(undefined2 *)(param_2 + 0x2a0) = 0;
      *(undefined ***)(param_2 + 0x1b4) = &PTR_s_IMAPS_00074674;
      iVar1 = FUN_00033698(param_1,"CAPABILITY");
      if (iVar1 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 2;
      }
    }
  }
  return;
}
