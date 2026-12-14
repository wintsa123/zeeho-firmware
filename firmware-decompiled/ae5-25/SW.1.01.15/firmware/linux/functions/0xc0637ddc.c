// 功能：准备经典 BPF 过滤器：分配 bpf_prog 并拷贝指令，必要时转换为 eBPF（bpf_convert_filter），选择解释器/JIT 运行时（bpf_prog_select_runtime），失败时释放程序返回错误。
// 名称：bpf_prepare_filter
// 地址：0xc0637ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

int bpf_prepare_filter(int param_1,code *param_2)

{
  byte bVar1;
  ushort uVar2;
  void *__s;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  size_t __n;
  ushort *puVar10;
  bool bVar11;
  int iStack_28;
  int aiStack_24 [2];

  uVar7 = *(uint *)(param_1 + 4);
  iVar9 = param_1 + 0x18;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
  if (uVar7 == 0) {
LAB_c0638050:
    if ((*(ushort *)(iVar9 + (uVar7 + 0x1fffffff) * 8) & 0xffef) == 6) {
      __n = uVar7 * 2;
      __s = (void *)__kmalloc(__n,0x24000c0);
      if (__s == (void *)0x0) {
        iVar8 = -0xc;
      }
      else {
        if (__n != 0) {
          mmioset(__s,0xff,__n);
        }
        if (uVar7 != 0) {
          iVar6 = 0;
          puVar10 = (ushort *)((int)__s + -2);
          uVar5 = 0;
          iVar8 = param_1;
          do {
            iVar6 = iVar6 + 1;
            puVar10 = puVar10 + 1;
            uVar5 = uVar5 & *puVar10;
            uVar2 = (ushort)uVar5;
            switch(*(undefined2 *)(iVar8 + 0x18)) {
            case 2:
            case 3:
              uVar5 = uVar5 | 1 << (*(uint *)(iVar8 + 0x1c) & 0xff) & 0xffffU;
              break;
            case 5:
              uVar4 = *(uint *)(iVar8 + 0x1c);
              goto LAB_c0638120;
            case 0x15:
            case 0x1d:
            case 0x25:
            case 0x2d:
            case 0x35:
            case 0x3d:
            case 0x45:
            case 0x4d:
              iVar3 = (uint)*(byte *)(iVar8 + 0x1a) + iVar6;
              *(ushort *)((int)__s + iVar3 * 2) = uVar2 & *(ushort *)((int)__s + iVar3 * 2);
              uVar4 = (uint)*(byte *)(iVar8 + 0x1b);
LAB_c0638120:
              uVar5 = 0xffff;
              *(ushort *)((int)__s + (uVar4 + iVar6) * 2) =
                   uVar2 & *(ushort *)((int)__s + (uVar4 + iVar6) * 2);
              break;
            case 0x60:
            case 0x61:
              if (-1 < ((int)uVar5 >> (*(uint *)(iVar8 + 0x1c) & 0xff)) << 0x1f) {
                iVar8 = -0x16;
                kfree(__s);
                goto LAB_c0637ef8;
              }
            }
            iVar8 = iVar8 + 8;
          } while (iVar6 < (int)uVar7);
        }
        kfree(__s);
        if ((param_2 == (code *)0x0) ||
           (iVar8 = (*param_2)(iVar9,*(undefined4 *)(param_1 + 4)), iVar8 == 0)) {
          bVar1 = *(byte *)(param_1 + 2);
          if ((bVar1 & 1) != 0) {
            return param_1;
          }
          iVar8 = *(int *)(param_1 + 4);
          iVar9 = kmemdup(iVar9,iVar8 << 3,0x24002c0);
          if (iVar9 == 0) {
            iStack_28 = -0xc;
          }
          else {
            iStack_28 = bpf_convert_filter(iVar9,iVar8,bVar1 & 1,aiStack_24);
            if (iStack_28 == 0) {
              uVar7 = (aiStack_24[0] + 3) * 8;
              if (uVar7 < 0x18) {
                uVar7 = 0x18;
              }
              iVar6 = bpf_prog_realloc(param_1,uVar7,0);
              if (iVar6 == 0) {
                iStack_28 = -0xc;
              }
              else {
                *(int *)(iVar6 + 4) = aiStack_24[0];
                iStack_28 = bpf_convert_filter(iVar9,iVar8,iVar6 + 0x18,aiStack_24);
                param_1 = iVar6;
                if ((iStack_28 == 0) &&
                   (param_1 = bpf_prog_select_runtime(iVar6,&iStack_28), iStack_28 == 0)) {
                  kfree(iVar9);
                  return param_1;
                }
              }
            }
            kfree(iVar9);
          }
          if (*(int *)(param_1 + 8) != 1) {
            __bpf_prog_release_part_0(param_1);
          }
          return iStack_28;
        }
      }
      goto LAB_c0637ef8;
    }
  }
  else {
    uVar5 = 1;
    uVar2 = *(ushort *)(param_1 + 0x18);
    iVar8 = param_1;
    while ((uVar4 = (uint)uVar2, uVar4 < 0xb2 && ((&DAT_c06f89bc)[uVar4] != '\0'))) {
      switch(uVar4) {
      case 2:
      case 3:
      case 0x60:
      case 0x61:
        if (0xf < *(uint *)(iVar8 + 0x1c)) goto LAB_c0637ef4;
        break;
      case 5:
        if (uVar7 - uVar5 <= *(uint *)(iVar8 + 0x1c)) goto LAB_c0637ef4;
        break;
      case 0x15:
      case 0x1d:
      case 0x25:
      case 0x2d:
      case 0x35:
      case 0x3d:
      case 0x45:
      case 0x4d:
        if ((uVar7 <= *(byte *)(iVar8 + 0x1a) + uVar5) || (uVar7 <= *(byte *)(iVar8 + 0x1b) + uVar5)
           ) goto LAB_c0637ef4;
        break;
      case 0x20:
      case 0x28:
      case 0x30:
        if ((1 << (uVar4 - 0x20 & 0xff) & 0x10101U) != 0) {
          switch(*(uint *)(iVar8 + 0x1c)) {
          case 0xfffff000:
          case 0xfffff004:
          case 0xfffff008:
          case 0xfffff00c:
          case 0xfffff010:
          case 0xfffff014:
          case 0xfffff018:
          case 0xfffff01c:
          case 0xfffff020:
          case 0xfffff024:
          case 0xfffff028:
          case 0xfffff02c:
          case 0xfffff030:
          case 0xfffff034:
          case 0xfffff038:
          case 0xfffff03c:
            goto switchD_c0637e30_caseD_4;
          }
        }
        if (0xffffefff < *(uint *)(iVar8 + 0x1c)) goto LAB_c0637ef4;
        break;
      case 0x34:
      case 0x94:
        if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_c0637ef4;
        break;
      case 100:
      case 0x74:
        if (0x1f < *(uint *)(iVar8 + 0x1c)) goto LAB_c0637ef4;
      }
switchD_c0637e30_caseD_4:
      bVar11 = uVar7 == uVar5;
      uVar5 = uVar5 + 1;
      if (bVar11) goto LAB_c0638050;
      uVar2 = *(ushort *)(iVar8 + 0x20);
      iVar8 = iVar8 + 8;
    }
  }
LAB_c0637ef4:
  iVar8 = -0x16;
LAB_c0637ef8:
  if (*(int *)(param_1 + 8) == 1) {
    return iVar8;
  }
  __bpf_prog_release_part_0(param_1);
  return iVar8;
}
