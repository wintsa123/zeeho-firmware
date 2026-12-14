// 功能：实现 __prepare_niscall：处理相关业务逻辑；调用 FUN_00016070、__nisbind_connect、__nisbind_next、__nisbind_destroy、nis_free_directory，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__prepare_niscall
// 地址：0x16538
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int __prepare_niscall(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = FUN_00016070(param_1,1,param_2,param_3,param_4);
  if (iVar4 == 0) {
    while( true ) {
      iVar5 = __nisbind_connect(param_3);
      iVar4 = 0;
      if (iVar5 == 0) break;
      iVar4 = __nisbind_next(param_3);
      if (iVar4 != 0) {
        __nisbind_destroy(param_3);
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *param_3 = 0;
        param_3[1] = uVar1;
        param_3[2] = uVar2;
        param_3[3] = uVar3;
        param_3[4] = 0;
        param_3[5] = uVar1;
        param_3[6] = uVar2;
        param_3[7] = uVar3;
        param_3[8] = 0;
        param_3[9] = uVar1;
        param_3[10] = uVar2;
        param_3[0xb] = uVar3;
        param_3[0xb] = 0;
        param_3[0xc] = uVar1;
        param_3[0xd] = uVar2;
        param_3[0xe] = uVar3;
        nis_free_directory((directory_obj *)*param_2);
        *param_2 = 0;
        return 5;
      }
    }
  }
  return iVar4;
}
