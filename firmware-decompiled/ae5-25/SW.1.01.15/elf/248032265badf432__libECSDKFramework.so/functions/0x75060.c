// 功能：Comments：执行赋值操作。
// 名称：operator=
// 地址：0x75060
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::TEMPNAMEPLACEHOLDERVALUE(Json::Value::Comments const&) */

Comments * __thiscall Json::Value::Comments::operator=(Comments *this,Comments *param_1)

{
  uint *puVar1;
  uint *__dest;
  uint *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  undefined1 *puVar8;
  bool bVar9;
  uint local_1c;

  puVar4 = *(undefined4 **)param_1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar1 = (uint *)0x0;
    goto LAB_0007511a;
  }
  puVar1 = operator_new(0x48);
  puVar2 = puVar1 + 2;
  *puVar1 = (uint)puVar2;
  puVar8 = (undefined1 *)*puVar4;
  uVar6 = puVar4[1];
  if (puVar8 == (undefined1 *)0x0 && uVar6 != 0) goto LAB_000751e8;
  local_1c = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar1 + 2) = *puVar8;
    }
    else if (uVar6 != 0) goto LAB_00075164;
  }
  else {
    puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)&local_1c);
    *puVar1 = (uint)puVar2;
    puVar1[2] = local_1c;
LAB_00075164:
    memcpy(puVar2,puVar8,uVar6);
    puVar2 = (uint *)*puVar1;
  }
  __dest = puVar1 + 8;
  puVar1[1] = local_1c;
  *(undefined1 *)((int)puVar2 + local_1c) = 0;
  puVar1[6] = (uint)__dest;
  puVar8 = (undefined1 *)puVar4[6];
  uVar6 = puVar4[7];
  if (puVar8 == (undefined1 *)0x0 && uVar6 != 0) goto LAB_000751e8;
  local_1c = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar1 + 8) = *puVar8;
    }
    else if (uVar6 != 0) goto LAB_000751a2;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1 + 6,(uint)&local_1c);
    puVar1[6] = (uint)__dest;
    puVar1[8] = local_1c;
LAB_000751a2:
    memcpy(__dest,puVar8,uVar6);
    __dest = (uint *)puVar1[6];
  }
  puVar2 = puVar1 + 0xe;
  puVar1[7] = local_1c;
  *(undefined1 *)((int)__dest + local_1c) = 0;
  puVar1[0xc] = (uint)puVar2;
  puVar8 = (undefined1 *)puVar4[0xc];
  uVar6 = puVar4[0xd];
  if (puVar8 == (undefined1 *)0x0 && uVar6 != 0) {
LAB_000751e8:
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar1 + 0xe) = *puVar8;
    }
    else if (uVar6 != 0) goto LAB_00075184;
  }
  else {
    puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1 + 0xc,(uint)&local_1c);
    puVar1[0xc] = (uint)puVar2;
    puVar1[0xe] = local_1c;
LAB_00075184:
    memcpy(puVar2,puVar8,uVar6);
    puVar2 = (uint *)puVar1[0xc];
  }
  puVar1[0xd] = local_1c;
  *(undefined1 *)((int)puVar2 + local_1c) = 0;
LAB_0007511a:
  pvVar7 = *(void **)this;
  *(uint **)this = puVar1;
  if (pvVar7 != (void *)0x0) {
    pvVar5 = (void *)((int)pvVar7 + 0x48);
    pvVar3 = (void *)((int)pvVar7 + 0x38);
    do {
      while( true ) {
        puVar4 = (undefined4 *)((int)pvVar3 + -8);
        pvVar5 = (void *)((int)pvVar5 + -0x18);
        bVar9 = (void *)*puVar4 == pvVar3;
        pvVar3 = (void *)((int)pvVar3 + -0x18);
        if (bVar9) break;
        operator_delete((void *)*puVar4);
        if (pvVar7 == pvVar5) goto LAB_0007513e;
      }
    } while (pvVar7 != pvVar5);
LAB_0007513e:
    operator_delete(pvVar7);
  }
  return this;
}
