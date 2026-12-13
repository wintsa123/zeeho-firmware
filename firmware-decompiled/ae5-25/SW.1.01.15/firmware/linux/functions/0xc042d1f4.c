// 功能：设置 worker_desc。
// 名称：set_worker_desc
// 地址：0xc042d1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_worker_desc(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 *puStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if ((*(uint *)(((uint)auStack_20 & 0xffffe000) + 4) & 0x1f0100) == 0) {
    if ((*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0xc) << 0x1a < 0) &&
       (uStack_c = param_2, uStack_8 = param_3, uStack_4 = param_4, iVar1 = kthread_data(),
       iVar1 != 0)) {
      puStack_1c = &uStack_c;
      vsnprintf((char *)(iVar1 + 0x3c),0x18,param_1,puStack_1c);
      *(undefined1 *)(iVar1 + 0x14) = 1;
      return;
    }
  }
  return;
}
