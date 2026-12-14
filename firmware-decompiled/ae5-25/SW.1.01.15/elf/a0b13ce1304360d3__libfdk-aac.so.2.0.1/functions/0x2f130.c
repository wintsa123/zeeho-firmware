// 功能：实现 aacEncClose：清理、释放相关资源或注销对象；调用 free、FUN_00091828、FUN_0002de50、FUN_00061574、FUN_0003f8b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：aacEncClose
// 地址：0x2f130
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacEncClose(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0x150) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x150));
      *(undefined4 *)(iVar1 + 0x150) = 0;
    }
    if (*(void **)(iVar1 + 0x154) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x154));
      *(undefined4 *)(iVar1 + 0x154) = 0;
    }
    if (*(int *)(iVar1 + 0x138) != 0) {
      FUN_00091828(iVar1 + 0x138);
    }
    if (*(void **)(iVar1 + 0x13c) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x13c));
      *(undefined4 *)(iVar1 + 0x13c) = 0;
    }
    if (*(int *)(iVar1 + 0x134) != 0) {
      FUN_0002de50(iVar1 + 0x134);
    }
    FUN_00061574(iVar1 + 0x14c);
    if (*(int *)(iVar1 + 0x140) != 0) {
      FUN_0003f8b8(iVar1 + 0x140);
    }
    if (*(int *)(iVar1 + 0x148) != 0) {
      FUN_00040940(iVar1 + 0x148);
    }
    FUN_0002f09c(param_1);
  }
  return 0;
}
