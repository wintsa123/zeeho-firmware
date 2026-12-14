// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bd74、FUN_0003bd58、fwrite，操作全局量 UNK_00058e40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020d40
// 地址：0x20d40
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020d40(int param_1,uint param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x676) << 0x1b) < 0) {
    if (*(int *)(param_1 + 0x16c) != 0) {
      uVar1 = FUN_0003bd74();
      FUN_0003bd58(param_1,1);
      (**(code **)(param_1 + 0x16c))
                (param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x11c));
      FUN_0003bd58(param_1,uVar1);
      return;
    }
    if (param_2 < 3) {
      fwrite(&UNK_00058e40 + param_2 * 3,2,1,*(FILE **)(param_1 + 0x118));
      fwrite(param_3,param_4,1,*(FILE **)(param_1 + 0x118));
      return;
    }
  }
  return;
}
