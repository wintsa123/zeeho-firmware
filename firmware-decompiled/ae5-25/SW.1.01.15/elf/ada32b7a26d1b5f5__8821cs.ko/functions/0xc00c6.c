// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_efuse_state_88xx、FUN_000bfc90、FUN_000bfd8e，使用字符串 "[ERR]dump efsue drv/fw "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c00c6
// 地址：0xc00c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c00c6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x150) = 2;
  iVar1 = cnv_efuse_state_88xx();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      iVar1 = (**(code **)(iVar2 + 0xd8))(param_1,0x10d0);
      if (iVar1 == 0 || *(int *)(param_1 + 0x1d0) == 0) {
        iVar1 = FUN_000bfc90(param_1);
      }
      else {
        iVar1 = FUN_000bfd8e(param_1);
      }
    }
    else if (param_2 == 2) {
      iVar1 = FUN_000bfd8e(param_1);
    }
    else {
      iVar1 = FUN_000bfc90(param_1);
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dump efsue drv/fw\n");
    }
  }
  else {
    iVar1 = 0x44;
  }
  return iVar1;
}
