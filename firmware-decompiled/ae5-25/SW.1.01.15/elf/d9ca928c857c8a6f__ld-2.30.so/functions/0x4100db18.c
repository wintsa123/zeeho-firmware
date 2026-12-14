// 功能：实现 _dl_find_dso_for_object：查询、读取或获取所需数据；调用 FUN_41011a88、FUN_41010b3c，使用字符串 "ns == l->l_ns"，根据条件分支处理，包含循环遍历。
// 名称：_dl_find_dso_for_object
// 地址：0x4100db18
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int _dl_find_dso_for_object(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;

  puVar3 = _rtld_global;
  if (_rtld_global._1216_4_ != 0) {
    uVar4 = 0;
    do {
      for (iVar2 = *(int *)puVar3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        if (((*(uint *)(iVar2 + 0x1b0) <= param_1) && (param_1 < *(uint *)(iVar2 + 0x1b4))) &&
           (((int)((uint)*(byte *)(iVar2 + 0x199) << 0x19) < 0 ||
            (iVar1 = FUN_41011a88(iVar2,param_1), iVar1 != 0)))) {
          if (*(uint *)(iVar2 + 0x18) != uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("ns == l->l_ns","dl-open.c",0xad,"_dl_find_dso_for_object");
          }
          return iVar2;
        }
      }
      uVar4 = uVar4 + 1;
      puVar3 = (undefined1 *)((int)puVar3 + 0x4c);
    } while (uVar4 < (uint)_rtld_global._1216_4_);
  }
  return 0;
}
