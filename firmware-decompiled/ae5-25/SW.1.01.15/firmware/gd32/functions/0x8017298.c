// 功能：检查请求长度为 2 并复制子功能字段，长度错误时进入诊断错误处理。
// 名称：FUN_08017298
// 地址：0x8017298
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08017298(int *param_1,int *param_2)

{
  if ((short)param_1[1] == 2) {
    *(byte *)(*param_2 + 1) = *(byte *)(*param_2 + 1) & 0x7f;
    if (*(char *)(*param_1 + 1) == '\0') {
      FUN_08015770();
      *(undefined1 *)(*param_2 + 1) = 0;
      *(undefined2 *)(param_2 + 1) = 2;
      FUN_08015578();
    }
    else {
      FUN_08015578(0x12);
    }
  }
  else {
    FUN_08015578(0x13);
  }
  return;
}
