// 功能：实现 _IO_default_xsputn：处理相关业务逻辑；调用 mempcpy、FUN_41dbf290，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_default_xsputn
// 地址：0x41dc1a18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_default_xsputn(int param_1,undefined1 *param_2,uint param_3)

{
  void *pvVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint __n;
  int iVar5;
  uint uVar6;

  if (param_3 != 0) {
    uVar6 = param_3;
    while( true ) {
      pvVar1 = *(void **)(param_1 + 0x14);
      if (pvVar1 < *(void **)(param_1 + 0x18)) {
        __n = (int)*(void **)(param_1 + 0x18) - (int)pvVar1;
        if (uVar6 <= __n) {
          __n = uVar6;
        }
        if (__n < 0x15) {
          if (__n != 0) {
            puVar3 = (undefined1 *)((int)pvVar1 + -1);
            puVar2 = param_2 + __n;
            puVar4 = param_2;
            do {
              param_2 = puVar4 + 1;
              puVar3 = puVar3 + 1;
              *puVar3 = *puVar4;
              puVar4 = param_2;
            } while (param_2 != puVar2);
            *(uint *)(param_1 + 0x14) = (int)pvVar1 + __n;
          }
        }
        else {
          pvVar1 = mempcpy(pvVar1,param_2,__n);
          param_2 = param_2 + __n;
          *(void **)(param_1 + 0x14) = pvVar1;
        }
        uVar6 = uVar6 - __n;
      }
      if (uVar6 == 0) {
        return param_3;
      }
      iVar5 = *(int *)(param_1 + 0x98);
      if (0x5e7 < iVar5 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar5 = (**(code **)(iVar5 + 0xc))(param_1,*param_2);
      if (iVar5 == -1) break;
      uVar6 = uVar6 - 1;
      param_2 = param_2 + 1;
    }
    param_3 = param_3 - uVar6;
  }
  return param_3;
}
