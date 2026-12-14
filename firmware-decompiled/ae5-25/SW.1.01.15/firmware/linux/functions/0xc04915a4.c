// 功能：由 path 打开文件描述结构：get_empty_filp 分配 file，设置 flags 与 path 后 vfs_open，失败释放并返回错误码
// 名称：dentry_open
// 地址：0xc04915a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dentry_open(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04915fa);
    (*pcVar1)();
  }
  uVar2 = get_empty_filp();
  uVar5 = uVar2;
  if (uVar2 < 0xfffff001) {
    *(undefined4 *)(uVar2 + 0x1c) = param_2;
    uVar3 = vfs_open(param_1,uVar2,param_3);
    if (uVar3 != 0) {
      put_filp(uVar2);
      return uVar3;
    }
    if ((*(int *)(uVar2 + 0x1c) << 0xf < 0) &&
       ((iVar4 = *(int *)(*(int *)(uVar2 + 0x8c) + 0x2c), iVar4 == 0 ||
        (*(int *)(iVar4 + 0x2c) == 0)))) {
      uVar5 = 0xffffffea;
      fput(uVar2);
    }
  }
  return uVar5;
}
