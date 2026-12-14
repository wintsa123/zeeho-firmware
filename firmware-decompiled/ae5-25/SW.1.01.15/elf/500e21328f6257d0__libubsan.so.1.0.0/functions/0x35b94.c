// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_internal_strlen、__asan_cplus_demangle_init_info、__asan_cplus_demangle_mangled_name，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035b94
// 地址：0x35b94
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00035b94(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [16];
  undefined1 *local_44;
  int local_3c;
  undefined1 *local_38;
  int local_30;

  *param_2 = 0;
  *param_3 = 0;
  uVar1 = __asan_internal_strlen();
  __asan_cplus_demangle_init_info(param_1,0x4000,uVar1,auStack_54);
  local_44 = auStack_58 + local_3c * -0x10;
  local_38 = local_44 + -(local_30 * 4 + 7U & 0xfffffff8);
  puVar2 = (undefined4 *)__asan_cplus_demangle_mangled_name(auStack_54,1);
  while (puVar2 != (undefined4 *)0x0) {
    switch(*puVar2) {
    case 1:
    case 2:
      puVar2 = (undefined4 *)puVar2[3];
      break;
    case 3:
    case 4:
      puVar2 = (undefined4 *)puVar2[2];
      break;
    default:
      return 0;
    case 7:
      *param_2 = puVar2[2];
      return 1;
    case 8:
      *param_3 = puVar2[2];
      return 1;
    }
  }
  return 0;
}
