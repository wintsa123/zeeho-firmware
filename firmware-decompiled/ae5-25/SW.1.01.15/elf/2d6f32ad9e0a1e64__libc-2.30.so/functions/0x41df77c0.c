// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getservbyname_r、__libc_scratch_buffer_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df77c0
// 地址：0x41df77c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41df77c0(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  servent *local_3c;
  servent sStack_38;

  do {
    iVar1 = getservbyname_r(param_1,(char *)((int)param_2 + 10),&sStack_38,(char *)*param_5,
                            param_5[1],&local_3c);
    if (iVar1 == 0) {
      if (local_3c == (servent *)0x0) {
        return 8;
      }
      uVar2 = *param_2;
      *param_4 = 0;
      param_4[1] = uVar2;
      if ((int)((uint)*(byte *)(param_2 + 2) << 0x1e) < 0) {
        iVar1 = local_3c->s_port;
        param_4[2] = *param_3;
        param_4[3] = iVar1;
      }
      else {
        iVar1 = local_3c->s_port;
        param_4[2] = param_2[1];
        param_4[3] = iVar1;
      }
      return 0;
    }
    if (iVar1 != 0x22) {
      return 8;
    }
    iVar1 = __libc_scratch_buffer_grow(param_5);
  } while (iVar1 != 0);
  return 10;
}
