// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：FUN_0003e654
// 地址：0x3e654
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0003e654(int param_1,void *param_2,size_t param_3)

{
  size_t local_c;

  local_c = 0;
  if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != (void *)0x0)) {
    local_c = fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0x20));
    if (local_c != 0) {
      local_c = param_3;
    }
  }
  return local_c;
}
