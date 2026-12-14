// 功能：写入握手/记录负载：先检查 param_7，若连接偏移 +0xac 标志等于 0x21 则直接调用 FUN_004bac98 处理 param_2；否则将 param_2 按长度拆成头段和主体，分别以类型 1、2 调用 FUN_004bac98 写入，任一步失败返回 -1。
// 名称：FUN_004bb3a8
// 地址：0x4bb3a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004bb3a8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  iVar1 = FUN_004f3dc8(param_7);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(char *)(param_1 + 0xac) == '!') {
    iVar1 = FUN_004bac98(*(undefined4 *)(param_1 + 0x560),
                         *(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c),param_2,param_3,param_4,
                         param_5,param_6,param_7);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iStack_14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_18 = 0;
    iVar1 = FUN_004f3c00(&local_18,*param_2,param_2[1] + 1 >> 1);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004bac98(*(undefined4 *)(param_1 + 0x560),1,&local_18,param_3,param_4,param_5,
                           param_6,param_7);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        local_18 = (param_2[1] - iStack_14) + local_18;
        iVar1 = FUN_004bac98(*(undefined4 *)(param_1 + 0x560),2,&local_18,param_3,param_4,param_5,
                             param_6,param_7);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}
