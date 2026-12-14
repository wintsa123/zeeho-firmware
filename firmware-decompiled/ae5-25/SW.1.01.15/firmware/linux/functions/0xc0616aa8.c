// 功能：轻量查找 fd 对应 socket：__fdget 取文件并记录是否需要 fput，校验 socket_file_ops 与 private_data，失败时按 fput_needed 释放。
// 名称：sockfd_lookup_light
// 地址：0xc0616aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sockfd_lookup_light(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = __fdget();
  *param_2 = 0xfffffff7;
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 != 0) {
    if (*(undefined **)(uVar3 + 0x14) == &DAT_c06f7b80) {
      iVar2 = *(int *)(uVar3 + 0x78);
      if (iVar2 != 0) {
        *param_3 = uVar1 & 3;
        return iVar2;
      }
    }
    else {
      *param_2 = 0xffffffa8;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
    }
  }
  return 0;
}
