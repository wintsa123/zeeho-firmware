// 功能：实现 equivalent：处理相关业务逻辑；调用 std::filesystem::equivalent、__xstat、__errno_location、_V2::generic_category、_V2::system_category，操作全局量 LAB_41d1c764、LAB_41d1c74a，根据条件分支处理，读写参数对象字段。
// 名称：equivalent
// 地址：0x41d1c648
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::equivalent(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&, std::error_code&) */

undefined4 std::filesystem::equivalent(path *param_1,path *param_2,error_code *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  stat local_c8;
  stat local_70;

  iVar1 = __xstat(3,*(char **)param_1,&local_c8);
  if (iVar1 == 0) {
    uVar5 = local_c8.st_mode & 0xf000;
    iVar1 = 0;
    if (uVar5 == 0x8000) {
      iVar9 = 1;
    }
    else if (uVar5 == 0x4000) {
      iVar9 = 2;
    }
    else if (uVar5 == 0x2000) {
      iVar9 = 5;
    }
    else if (uVar5 == 0x6000) {
      iVar9 = 4;
    }
    else if (uVar5 == 0x1000) {
      iVar9 = 6;
    }
    else if (uVar5 == 0xa000) {
      iVar9 = 3;
    }
    else if (uVar5 == 0xc000) {
      iVar9 = 7;
    }
    else {
      iVar9 = 8;
    }
  }
  else {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    if (iVar1 == 2 || iVar1 == 0x14) {
      iVar9 = -1;
      iVar1 = 0;
    }
    else {
      iVar9 = 0;
    }
  }
  iVar2 = __xstat(3,*(char **)param_2,&local_70);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 == 0x14 || iVar2 == 2) {
      if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c764;
    }
    else {
      if ((iVar9 + 1U & 0xff) < 2) {
LAB_41d1c764:
        uVar3 = _V2::generic_category();
        *(undefined4 *)param_3 = 2;
        *(undefined4 *)(param_3 + 4) = uVar3;
        return 0;
      }
      iVar1 = iVar2;
    }
LAB_41d1c74a:
    if (iVar1 == 0) {
      uVar3 = _V2::system_category();
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = uVar3;
      return 0;
    }
    uVar3 = _V2::generic_category();
    *(int *)param_3 = iVar1;
    *(undefined4 *)(param_3 + 4) = uVar3;
    return 0;
  }
  uVar5 = local_70.st_mode & 0xf000;
  if (uVar5 == 0x8000) {
    if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c74a;
    cVar8 = '\x01';
LAB_41d1c790:
    if (iVar9 == 1) {
      bVar7 = cVar8 - 1;
LAB_41d1c7e0:
      uVar3 = _V2::system_category();
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = uVar3;
      goto LAB_41d1c7b2;
    }
    uVar3 = _V2::system_category();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = uVar3;
    if (1 < iVar9 - 2U) {
      return 0;
    }
  }
  else {
    if (uVar5 == 0x4000) {
      if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c74a;
      cVar8 = '\x02';
      goto LAB_41d1c790;
    }
    if (uVar5 == 0x2000) {
      if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c74a;
      bVar7 = 4;
      cVar8 = '\x05';
    }
    else if (uVar5 == 0x6000) {
      if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c74a;
      bVar7 = 3;
      cVar8 = '\x04';
    }
    else if (uVar5 == 0x1000) {
      if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c74a;
      bVar7 = 5;
      cVar8 = '\x06';
    }
    else {
      if (uVar5 == 0xa000) {
        if ((iVar9 + 1U & 0xff) < 2) goto LAB_41d1c74a;
        cVar8 = '\x03';
        goto LAB_41d1c790;
      }
      uVar6 = iVar9 + 1U & 0xff;
      if (uVar5 == 0xc000) {
        if (uVar6 < 2) goto LAB_41d1c74a;
        bVar7 = 6;
        cVar8 = '\a';
      }
      else {
        if (uVar6 < 2) goto LAB_41d1c74a;
        bVar7 = 7;
        cVar8 = '\b';
      }
    }
    if (iVar9 == 1) goto LAB_41d1c7e0;
    if (1 < iVar9 - 2U) {
      uVar3 = _V2::generic_category();
      *(undefined4 *)param_3 = 0x5f;
      *(undefined4 *)(param_3 + 4) = uVar3;
      return 0;
    }
    uVar3 = _V2::system_category();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = uVar3;
  }
  bVar7 = cVar8 - 1;
LAB_41d1c7b2:
  if (((bVar7 < 3) &&
      (local_c8.st_dev._4_4_ == local_70.st_dev._4_4_ &&
       (int)local_c8.st_dev == (int)local_70.st_dev)) && (local_c8.st_ino == local_70.st_ino)) {
    return 1;
  }
  return 0;
}
