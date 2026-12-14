// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_file_unmap、direct_free、direct_messages_bug，使用字符串 "unmap_or_free"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069c60
// 地址：0x69c60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00069c60(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 2) {
    direct_file_unmap(0,iVar1,*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  if (iVar2 != 3) {
    if (iVar2 == 1) {
      direct_free(iVar1);
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("unmap_or_free","idirectfbfont.c",0x397,"unexpected content type %d",iVar2
                         );
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
