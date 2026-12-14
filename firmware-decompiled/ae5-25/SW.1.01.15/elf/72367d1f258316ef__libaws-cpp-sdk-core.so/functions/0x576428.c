// 功能：创建 cJSON 数字节点：分配节点，设置类型 8，并饱和转换整数视图、保存双精度值
// 名称：cJSON_CreateNumber
// 地址：0x576428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateNumber(void)

{
  int iVar1;
  double in_d0;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 8;
    local_18 = SUB84(in_d0,0);
    uStack_14 = (undefined4)((ulonglong)in_d0 >> 0x20);
    *(undefined4 *)(iVar1 + 0x18) = local_18;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_14;
    if (in_d0 < 2147483647.0) {
      if (-2147483648.0 < in_d0) {
        *(int *)(iVar1 + 0x14) = (int)(longlong)in_d0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x14) = 0x80000000;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = 0x7fffffff;
    }
  }
  return iVar1;
}
