// 功能：Json::Value::Comments::set：把给定槽位（0–2）的注释字符串写入 Comments；内部注释数组未分配时 operator_new 0x48 初始化三组 string，再按 SSO/堆指针搬移语义赋值。
// 名称：set
// 地址：0x75aa4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::set(Json::CommentPlacement, std::__cxx11::string) */

void __thiscall Json::Value::Comments::set(Comments *this,int param_2,undefined4 *param_3)

{
  undefined4 *__dest;
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *__src;
  undefined4 uVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  void *pvVar9;

  if (*(int *)this == 0) {
    pvVar1 = operator_new(0x48);
    piVar2 = memset(pvVar1,0,0x48);
    pvVar1 = *(void **)this;
    piVar2[1] = 0;
    *(undefined1 *)(piVar2 + 2) = 0;
    piVar2[7] = 0;
    *(undefined1 *)(piVar2 + 8) = 0;
    piVar2[0xd] = 0;
    *(undefined1 *)(piVar2 + 0xe) = 0;
    *piVar2 = (int)(piVar2 + 2);
    piVar2[6] = (int)(piVar2 + 8);
    piVar2[0xc] = (int)(piVar2 + 0xe);
    *(int **)this = piVar2;
    if (pvVar1 != (void *)0x0) {
      pvVar9 = (void *)((int)pvVar1 + 0x48);
      pvVar7 = (void *)((int)pvVar1 + 0x38);
      do {
        while( true ) {
          pvVar9 = (void *)((int)pvVar9 + -0x18);
          if (pvVar7 == *(void **)((int)pvVar7 + -8)) break;
          operator_delete(*(void **)((int)pvVar7 + -8));
          pvVar7 = (void *)((int)pvVar7 + -0x18);
          if (pvVar1 == pvVar9) goto LAB_00075b66;
        }
        pvVar7 = (void *)((int)pvVar7 + -0x18);
      } while (pvVar1 != pvVar9);
LAB_00075b66:
      operator_delete(pvVar1);
    }
  }
  if (2 < param_2) {
    return;
  }
  puVar3 = param_3 + 2;
  __src = (undefined4 *)*param_3;
  iVar6 = *(int *)this;
  param_2 = param_2 * 0x18;
  iVar8 = iVar6 + param_2;
  __dest = *(undefined4 **)(iVar6 + param_2);
  if (__src == puVar3) {
    __n = param_3[1];
    iVar5 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined1 *)__dest = *(undefined1 *)(param_3 + 2);
        __dest = *(undefined4 **)(iVar6 + param_2);
        iVar5 = param_3[1];
      }
      else {
        memcpy(__dest,__src,__n);
        __dest = *(undefined4 **)(iVar6 + param_2);
        iVar5 = param_3[1];
      }
    }
    *(int *)(iVar8 + 4) = iVar5;
    *(undefined1 *)((int)__dest + iVar5) = 0;
    puVar3 = (undefined4 *)*param_3;
  }
  else {
    if (__dest == (undefined4 *)(param_2 + 8 + iVar6)) {
      *(undefined4 **)(iVar6 + param_2) = __src;
      *(undefined4 *)(iVar8 + 4) = param_3[1];
      *(undefined4 *)(iVar8 + 8) = param_3[2];
    }
    else {
      uVar4 = *(undefined4 *)(iVar8 + 8);
      *(undefined4 **)(iVar6 + param_2) = __src;
      *(undefined4 *)(iVar8 + 4) = param_3[1];
      *(undefined4 *)(iVar8 + 8) = param_3[2];
      if (__dest != (undefined4 *)0x0) {
        *param_3 = __dest;
        param_3[2] = uVar4;
        puVar3 = __dest;
        goto LAB_00075aee;
      }
    }
    *param_3 = puVar3;
  }
LAB_00075aee:
  param_3[1] = 0;
  *(undefined1 *)puVar3 = 0;
  return;
}
