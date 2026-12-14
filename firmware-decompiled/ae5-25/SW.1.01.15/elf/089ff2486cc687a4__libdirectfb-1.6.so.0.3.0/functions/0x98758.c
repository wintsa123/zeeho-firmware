// 功能：实现 Genefx_ABacc_prepare：处理相关业务逻辑；调用 direct_malloc、direct_messages_warn、direct_free，使用字符串 "Genefx_ABacc_prepare"，根据条件分支处理，读写参数对象字段。
// 名称：Genefx_ABacc_prepare
// 地址：0x98758
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char Genefx_ABacc_prepare(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  cVar1 = *(char *)(param_1 + 0x174);
  if (cVar1 == '\0') {
    return '\x01';
  }
  uVar4 = param_2 + 0x1fU & 0xffffffe0;
  if (*(int *)(param_1 + 300) < (int)uVar4) {
    iVar2 = direct_malloc(uVar4 * 0x18 + 0x1f);
    if (iVar2 == 0) {
      if ((*direct_config & 4) == 0) {
        direct_messages_warn("Genefx_ABacc_prepare","generic_util.c",0x254,"out of memory");
        return '\0';
      }
      return '\0';
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      direct_free();
    }
    uVar3 = iVar2 + 0x1fU & 0xffffffe0;
    *(int *)(param_1 + 0x128) = iVar2;
    iVar2 = uVar3 + uVar4 * 8;
    *(uint *)(param_1 + 300) = uVar4;
    *(uint *)(param_1 + 0x130) = uVar3;
    *(int *)(param_1 + 0x134) = iVar2;
    *(uint *)(param_1 + 0x138) = uVar4 * 8 + iVar2;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x130);
  }
  *(uint *)(param_1 + 0x154) = uVar3;
  *(uint *)(param_1 + 0x158) = uVar3;
  return cVar1;
}
