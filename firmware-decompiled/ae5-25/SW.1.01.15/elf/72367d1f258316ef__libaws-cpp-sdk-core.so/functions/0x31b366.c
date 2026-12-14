// 功能：限定长度解析 JSON：初始化局部钩子与缓冲区，检查 BOM/空白后解析值，处理尾部校验并返回根节点与结束位置
// 名称：cJSON_AS4CPP_ParseWithLengthOpts
// 地址：0x31b366
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_ParseWithLengthOpts(int param_1,uint param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint local_2c;
  int local_28;
  uint uStack_24;
  uint local_20;
  undefined4 local_1c;
  uint uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int local_c;

  uStack_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_1c = 0;
  local_c = 0;
  uStack_18 = uStack_24;
  uStack_14 = local_20;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_20 = 0;
    uStack_18 = DAT_00671560;
    uStack_14 = DAT_00671564;
    uStack_10 = DAT_00671568;
    local_28 = param_1;
    uStack_24 = param_2;
    local_c = FUN_0031a250(&DAT_00671560);
    if (local_c != 0) {
      uVar1 = FUN_0031b2c2(&local_28);
      uVar1 = FUN_0031b240(uVar1);
      iVar2 = FUN_0031b750(local_c,uVar1);
      if ((iVar2 != 0) &&
         ((param_4 == 0 ||
          ((FUN_0031b240(&local_28), local_20 < uStack_24 &&
           (*(char *)(local_20 + local_28) == '\0')))))) {
        if (param_3 != (int *)0x0) {
          *param_3 = local_28 + local_20;
        }
        return local_c;
      }
    }
  }
  if (local_c != 0) {
    cJSON_AS4CPP_Delete(local_c);
  }
  if (param_1 != 0) {
    local_2c = 0;
    if (local_20 < uStack_24) {
      local_2c = local_20;
    }
    else if (uStack_24 != 0) {
      local_2c = uStack_24 - 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = param_1 + local_2c;
    }
  }
  return 0;
}
