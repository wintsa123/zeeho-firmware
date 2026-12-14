// 功能：实现 _SOBJ_VOD_ReadPreProcess：解析输入并执行相应处理流程；调用 STRM_BUF_GetStreamSize、_SOBJ_Notify，根据条件分支处理，读写参数对象字段。
// 名称：_SOBJ_VOD_ReadPreProcess
// 地址：0x1dfdc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _SOBJ_VOD_ReadPreProcess(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x23b0) == 0) {
    if (*(int *)(param_1 + 0x23a0) == 1) {
      *(undefined4 *)(param_1 + 0x23a0) = 0;
    }
  }
  else {
    uVar1 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
    if (*(int *)(param_1 + 0x23a0) != 1) {
      if (uVar1 < *(uint *)(param_1 + 0x240c) &&
          (*(int *)(param_1 + 0x674) != *(int *)(param_1 + 0x664) ||
          *(int *)(param_1 + 0x670) != *(int *)(param_1 + 0x660))) {
        *(undefined4 *)(param_1 + 0x23a0) = 1;
        _SOBJ_Notify(param_1,7,*(uint *)(param_1 + 0x240c),param_4);
        return;
      }
    }
  }
  return;
}
