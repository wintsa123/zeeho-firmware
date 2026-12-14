// 功能：递归释放 cJSON 节点链：沿 next 遍历，按标志位释放子节点、字符串值与键名，最后释放节点自身，使用全局 free 钩子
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
