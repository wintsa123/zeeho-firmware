// 功能：实现 __gnu_Unwind_Find_exidx：查询、读取或获取所需数据；调用 dl_iterate_phdr，操作全局量 LAB_41e2c974_1，根据条件分支处理，读写参数对象字段。
// 名称：__gnu_Unwind_Find_exidx
// 地址：0x41e2c9e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __gnu_Unwind_Find_exidx(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int iStack_14;

  local_18 = 0;
  local_1c = param_1;
  iVar1 = dl_iterate_phdr(&LAB_41e2c974_1,&local_1c);
  if (iVar1 < 1) {
    local_18 = 0;
  }
  else {
    if (iStack_14 < 0) {
      iStack_14 = iStack_14 + 7;
    }
    *param_2 = iStack_14 >> 3;
  }
  return local_18;
}
