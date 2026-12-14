// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00073e28
// 地址：0x73e28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073e28(undefined4 param_1,void *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  void *__s1;
  undefined4 local_1cc;
  undefined2 local_1c8;
  undefined1 auStack_1c4 [4];
  int local_1c0;
  undefined1 *local_184;
  char *local_13c;
  int local_f4;
  ushort local_d6;

  local_1cc = 0xffffffff;
  local_1c8 = 0xffff;
  iVar1 = FUN_00074bf4(param_1,auStack_1c4);
  if (-1 < iVar1) {
    if ((local_1c0 == 0) && (param_3 != 0)) {
      if (local_13c == (char *)0x0) {
        return 0;
      }
      if (*local_13c == '\0') {
        return 0;
      }
      if (local_184 == (undefined1 *)0x0) {
        return 1;
      }
      if (CONCAT11(*local_184,local_184[1]) == 4) {
        return 0;
      }
      return 1;
    }
    if (local_f4 != 0) {
      for (uVar2 = 0; __s1 = (void *)(uVar2 * 6 + local_f4), uVar2 < local_d6 / 6; uVar2 = uVar2 + 1
          ) {
        iVar1 = memcmp(__s1,param_2,6);
        if (iVar1 == 0) {
          return 2;
        }
        iVar1 = memcmp(__s1,&local_1cc,6);
        if (iVar1 == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}
