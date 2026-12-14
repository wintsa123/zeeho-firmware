// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8000000、0x800002、0x800007，返回处理结果。
// 名称：FUN_ram_02e22cb4
// 地址：0x2e22cb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e22cb4(uint param_1)

{
  bool bVar1;

  if (((((((((param_1 == 0x8000000) || (param_1 == 0x800002)) || (param_1 - 0x800007 < 2)) ||
          ((param_1 + 0xfdffffff < 2 || (param_1 + 0xfc000000 < 2)))) || (param_1 == 0x4000009)) ||
        ((((param_1 & 0xfffffffd) == 0x40001 || (param_1 == 0x40007)) ||
         ((param_1 - 0x4000a < 2 ||
          (((param_1 - 0x40013 < 2 || (param_1 + 0xfeffffff < 2)) ||
           ((param_1 & 0xfffffffb) == 0x100001b)))))))) ||
       ((param_1 == 0x100002e || (param_1 + 0xfeffffcc < 2)))) ||
      (((param_1 == 0x1000039 ||
        (((param_1 == 0x100003c || (param_1 - 0x400001 < 2)) ||
         ((param_1 == 0x400004 ||
          (((param_1 == 0x400009 || (param_1 - 0x200001 < 2)) || (param_1 - 0x100001 < 2)))))))) ||
       (((param_1 == 0x100007 || ((param_1 & 0xfffffffd) == 0x100010)) || (param_1 == 0x100016))))))
     || ((param_1 == 0x100019 || (param_1 - 0x80001 < 3)))) {
    bVar1 = true;
  }
  else {
    bVar1 = param_1 == 0x8000a;
    if (param_1 == 0) {
      return 2;
    }
  }
  return bVar1;
}
