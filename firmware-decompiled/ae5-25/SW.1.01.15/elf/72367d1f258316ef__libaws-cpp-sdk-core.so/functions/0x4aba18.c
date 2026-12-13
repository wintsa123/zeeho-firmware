// 功能：功能未能确认；函数体调用了 FUN_004f5da4、FUN_004fbab4。
// 名称：FUN_004aba18
// 地址：0x4aba18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004aba18(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  char local_21;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_21 = '\0';
  uVar2 = FUN_004f5da4(param_1,param_2,&local_20,&local_21);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (local_21 != '\0') {
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        *(undefined4 *)(local_c * 4 + param_3) = *(undefined4 *)(local_20 + local_c * 4);
      }
      *param_4 = 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
