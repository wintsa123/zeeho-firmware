// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_ReleaseFrame、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c48c
// 地址：0x2c48c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002c48c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    if (param_1[7] != 0) {
      FT_Stream_ReleaseFrame(iVar1,param_1 + 7,param_3,param_1[7],param_4);
    }
    ft_mem_free(uVar2,param_1[6]);
    *param_1 = 0;
    param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[4] = 0;
    param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return;
}
