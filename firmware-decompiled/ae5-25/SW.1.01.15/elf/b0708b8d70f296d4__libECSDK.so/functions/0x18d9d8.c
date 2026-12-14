// 功能：实现 FileRead：查询、读取或获取所需数据；调用 ECSDK_MARKUP::FilePos::FileRead、fread、__aeabi_idiv、x_AddResult、memmove，使用字符串 "read"，并访问全局量 LAB_0018da96，根据条件分支处理。
// 名称：FileRead
// 地址：0x18d9d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileRead(void*) */

bool __thiscall ECSDK_MARKUP::FilePos::FileRead(FilePos *this,void *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *__src;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  FilePos *pFVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;

  sVar1 = fread(param_1,*(size_t *)(this + 8),1,*(FILE **)this);
  iVar6 = *(int *)(this + 8);
  uVar2 = __aeabi_idiv(iVar6,*(undefined4 *)(this + 0x18));
  *(undefined4 *)(this + 0x1c) = uVar2;
  if (sVar1 == 1) {
    pFVar8 = this + 0x20;
    *(int *)(this + 0x14) = iVar6 + *(int *)(this + 0x14);
    x_AddResult(pFVar8,"read",*(undefined4 *)(this + 0x38),0x18,uVar2,0xffffffff);
    iVar9 = *(int *)(this + 0x18);
    iVar6 = *(int *)(this + 0x1c) + -1;
    if (*(int *)(this + 0x1c) != 0) {
      __src = (ushort *)0x0;
      iVar7 = 0;
      iVar3 = iVar9;
      puVar5 = param_1;
      do {
        while( true ) {
          if (iVar9 == 1) {
            uVar4 = (ushort)(byte)*puVar5;
          }
          else {
            uVar4 = *puVar5;
          }
          bVar10 = __src != (ushort *)0x0;
          if (uVar4 != 0) break;
          if (__src != puVar5 && bVar10) {
            memmove((void *)((int)__src - iVar7 * iVar3),__src,(int)puVar5 - (int)__src);
            iVar3 = *(int *)(this + 0x18);
          }
          __src = (ushort *)((int)puVar5 + iVar3);
          bVar10 = __src != (ushort *)0x0;
          iVar7 = iVar7 + 1;
          bVar11 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          puVar5 = __src;
          if (bVar11) goto LAB_0018da96;
        }
        bVar11 = iVar6 != 0;
        iVar6 = iVar6 + -1;
        puVar5 = (ushort *)((int)puVar5 + iVar3);
      } while (bVar11);
LAB_0018da96:
      if (__src == puVar5) {
        bVar10 = false;
      }
      if (bVar10) {
        memmove((void *)((int)__src - iVar3 * iVar7),__src,(int)puVar5 - (int)__src);
      }
      if (iVar7 == 0) {
        iVar9 = *(int *)(this + 0x18);
      }
      else {
        x_AddResult(pFVar8,"nulls_removed",0,1,iVar7,0xffffffff);
        iVar9 = *(int *)(this + 0x18);
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) - iVar7;
      }
    }
    if ((1 < iVar9) && (iVar6 = x_EndianSwapRequired(*(int *)(this + 4)), iVar6 != 0)) {
      x_EndianSwapUTF16(param_1,*(int *)(this + 0x1c));
      x_AddResult(pFVar8,"endian_swap",0,0,0xffffffff,0xffffffff);
    }
  }
  else {
    FileErrorAddResult(this);
  }
  return sVar1 == 1;
}
