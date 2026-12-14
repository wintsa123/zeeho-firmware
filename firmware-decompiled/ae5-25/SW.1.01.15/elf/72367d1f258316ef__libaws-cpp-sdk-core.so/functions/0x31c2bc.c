// 功能：按名称查找对象成员：可选区分大小写时用 strcmp，否则用忽略大小写比较，未找到返回空
// 名称：FUN_0031c2bc
// 地址：0x31c2bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0031c2bc(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *local_c;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = *(undefined4 **)(param_1 + 8);
    if (param_3 == 0) {
      while( true ) {
        if ((local_c == (undefined4 *)0x0) || (iVar2 = FUN_0031a094(param_2,local_c[8]), iVar2 == 0)
           ) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (!bVar1) break;
        local_c = (undefined4 *)*local_c;
      }
    }
    else {
      while (((local_c != (undefined4 *)0x0 && (local_c[8] != 0)) &&
             (iVar2 = strcmp(param_2,(char *)local_c[8]), iVar2 != 0))) {
        local_c = (undefined4 *)*local_c;
      }
    }
    if ((local_c == (undefined4 *)0x0) || (local_c[8] == 0)) {
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
