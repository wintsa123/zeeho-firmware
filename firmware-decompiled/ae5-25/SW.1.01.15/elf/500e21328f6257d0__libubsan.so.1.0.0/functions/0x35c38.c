// 功能：实现 __asan_cplus_demangle_v3_callback：处理相关业务逻辑；调用 __asan_internal_strncmp、__asan_internal_strlen、__asan_cplus_demangle_init_info、__asan_cplus_demangle_mangled_name、FUN_000351a4，使用字符串 "_GLOBAL_"，根据条件分支处理，读写参数对象字段。
// 名称：__asan_cplus_demangle_v3_callback
// 地址：0x35c38
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_cplus_demangle_v3_callback(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  char *pcStack_58;
  undefined1 *puStack_54;
  uint uStack_4c;
  undefined1 *puStack_48;
  int iStack_40;

  if ((*param_1 == '_') && (param_1[1] == 'Z')) {
    iVar2 = 1;
  }
  else {
    iVar2 = __asan_internal_strncmp(param_1,"_GLOBAL_",8);
    if ((iVar2 == 0) &&
       (((cVar1 = param_1[8], cVar1 == '$' || (cVar1 == '_' || cVar1 == '.') &&
         (cVar1 = param_1[9], cVar1 == 'I' || cVar1 == 'D')) && (param_1[10] == '_')))) {
      if (cVar1 == 'I') {
        iVar2 = 2;
      }
      else {
        iVar2 = 3;
      }
    }
    else {
      if (-1 < param_2 << 0x1b) {
        return 0;
      }
      iVar2 = 0;
    }
  }
  uVar3 = __asan_internal_strlen(param_1);
  __asan_cplus_demangle_init_info(param_1,param_2,uVar3,auStack_64);
  if ((-1 < param_2 << 0xd) && (0x800 < uStack_4c)) {
    return 0;
  }
  puStack_54 = auStack_68 + uStack_4c * -0x10;
  iVar5 = -(iStack_40 * 4 + 7U & 0xfffffff8);
  puStack_48 = puStack_54 + iVar5;
  if (iVar2 == 1) {
    iVar2 = __asan_cplus_demangle_mangled_name(auStack_64,1);
  }
  else if (iVar2 - 2U < 2) {
    pcVar6 = pcStack_58 + 0xb;
    if (iVar2 == 2) {
      uVar3 = 0x44;
    }
    else {
      uVar3 = 0x45;
    }
    if ((pcStack_58[0xb] == '_') && (pcStack_58[0xc] == 'Z')) {
      pcStack_58 = pcStack_58 + 0xd;
      puStack_48 = puStack_54 + iVar5;
      uVar4 = FUN_000351a4(auStack_64,0);
    }
    else {
      pcStack_58 = pcVar6;
      puStack_48 = puStack_54 + iVar5;
      uVar4 = __asan_internal_strlen(pcVar6);
      uVar4 = FUN_000332bc(auStack_64,pcVar6,uVar4);
    }
    iVar2 = FUN_0002e7a8(auStack_64,uVar3,uVar4,0);
    iVar5 = __asan_internal_strlen(pcStack_58);
    pcStack_58 = pcStack_58 + iVar5;
  }
  else {
    puStack_48 = puStack_54 + iVar5;
    iVar2 = __asan_cplus_demangle_type(auStack_64);
  }
  if (((-1 < param_2 << 0x1f) || (uVar3 = 0, *pcStack_58 == '\0')) && (uVar3 = 0, iVar2 != 0)) {
    uVar3 = __asan_cplus_demangle_print_callback(param_2,iVar2,param_3,param_4);
  }
  return uVar3;
}
