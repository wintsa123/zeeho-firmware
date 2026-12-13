// 功能：功能未能确认；可见对 cJSON_Delete 的调用。
// 名称：cJSON_Delete
// 地址：0x573a7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_Delete(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_14;

  local_14 = param_1;
  while (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_14;
    if (((local_14[3] & 0x100) == 0) && (local_14[2] != 0)) {
      cJSON_Delete(local_14[2]);
    }
    if (((local_14[3] & 0x100) == 0) && (local_14[4] != 0)) {
      (*DAT_006881ec)(local_14[4]);
    }
    if (((local_14[3] & 0x200) == 0) && (local_14[8] != 0)) {
      (*DAT_006881ec)(local_14[8]);
    }
    (*DAT_006881ec)(local_14);
    local_14 = puVar1;
  }
  return;
}
