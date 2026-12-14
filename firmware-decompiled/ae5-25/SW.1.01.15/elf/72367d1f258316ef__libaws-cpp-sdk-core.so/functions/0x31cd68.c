// 功能：创建数值节点：分配节点后调用 SetNumberHelper 写入 double 并处理整数/精度与字符串化
// 名称：cJSON_AS4CPP_CreateNumber
// 地址：0x31cd68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateNumber(void)

{
  int iVar1;
  double in_d0;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = FUN_0031a250(&DAT_00671560);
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
