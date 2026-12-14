// 功能：填充 fuse 控制文件系统超级块：用 simple_fill_super 建根目录并设置魔数，注册全局控制超级块，然后在全局锁下遍历现有连接逐一调用 fuse_ctl_add_conn。
// 名称：fuse_ctl_fill_super
// 地址：0xc04e8534
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_ctl_fill_super(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puStack_24 = &DAT_c07556d8;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = simple_fill_super(param_1,0x65735543,&puStack_24);
  if (iVar2 != 0) {
    return iVar2;
  }
  mutex_lock(&DAT_c081a2a0);
  if (_DAT_c0845d54 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e85d2);
    (*pcVar1)();
  }
  puVar3 = _DAT_c0845d4c;
  _DAT_c0845d54 = param_1;
  if (_DAT_c0845d4c != (undefined4 *)&DAT_c0845d4c) {
    do {
      iVar2 = fuse_ctl_add_conn(puVar3 + -0x7e);
      if (iVar2 != 0) {
        _DAT_c0845d54 = 0;
        mutex_unlock(&DAT_c081a2a0);
        return iVar2;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != (undefined4 *)&DAT_c0845d4c);
  }
  mutex_unlock(&DAT_c081a2a0);
  return 0;
}
