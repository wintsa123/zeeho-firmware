// 功能：构造 sentry 对象。
// 名称：sentry
// 地址：0x265238
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::sentry::sentry(std::istream&, bool) */

sentry * __thiscall std::istream::sentry::sentry(sentry *this,istream *param_1,bool param_2)

{
  ios *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;

  iVar5 = *(int *)param_1;
  uVar3 = 0;
  *this = (sentry)0x0;
  piVar1 = (ios *)(param_1 + *(int *)(iVar5 + -0xc));
  uVar6 = *(uint *)(piVar1 + 0x14);
  if (uVar6 != 0) goto LAB_002652c6;
  if (*(ostream **)(piVar1 + 0x70) == (ostream *)0x0) {
    if ((param_2) || (-1 < *(int *)(piVar1 + 0xc) << 0x13)) goto LAB_002652dc;
LAB_00265270:
    piVar8 = *(int **)(piVar1 + 0x78);
    if ((byte *)piVar8[2] < (byte *)piVar8[3]) {
      iVar5 = *(int *)(piVar1 + 0x7c);
      uVar3 = (uint)*(byte *)piVar8[2];
      if (iVar5 == 0) {
LAB_00265340:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
    }
    else {
      uVar3 = (**(code **)(*piVar8 + 0x24))(piVar8);
      piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
      iVar5 = *(int *)(piVar1 + 0x7c);
      if (iVar5 == 0) goto LAB_00265340;
      if (uVar3 == 0xffffffff) {
LAB_002652c2:
        uVar6 = *(uint *)(piVar1 + 0x14);
        uVar3 = 2;
        goto LAB_002652c6;
      }
    }
    if ((int)((uint)*(ushort *)(*(int *)(iVar5 + 0x18) + (uVar3 & 0xff) * 2) << 0x12) < 0) {
      do {
        pbVar4 = (byte *)piVar8[3];
        if (pbVar4 <= (byte *)piVar8[2]) {
          iVar2 = (**(code **)(*piVar8 + 0x28))(piVar8);
          if (iVar2 != -1) {
            pbVar7 = (byte *)piVar8[2];
            pbVar4 = (byte *)piVar8[3];
            goto LAB_00265294;
          }
LAB_002652ba:
          piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
          goto LAB_002652c2;
        }
        pbVar7 = (byte *)piVar8[2] + 1;
        piVar8[2] = (int)pbVar7;
LAB_00265294:
        if (pbVar7 < pbVar4) {
          uVar3 = (uint)*pbVar7;
        }
        else {
          uVar3 = (**(code **)(*piVar8 + 0x24))(piVar8);
          if (uVar3 == 0xffffffff) goto LAB_002652ba;
        }
      } while ((int)((uint)*(ushort *)(*(int *)(iVar5 + 0x18) + (uVar3 & 0xff) * 2) << 0x12) < 0);
      piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    }
  }
  else {
    ostream::flush(*(ostream **)(piVar1 + 0x70));
    piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    if ((!param_2) && (*(int *)(piVar1 + 0xc) << 0x13 < 0)) goto LAB_00265270;
  }
  uVar6 = *(uint *)(piVar1 + 0x14);
  if (uVar6 == 0) {
LAB_002652dc:
    *this = (sentry)0x1;
    return this;
  }
  uVar3 = 0;
LAB_002652c6:
  ios::clear(piVar1,uVar3 | uVar6 | 4);
  return this;
}
