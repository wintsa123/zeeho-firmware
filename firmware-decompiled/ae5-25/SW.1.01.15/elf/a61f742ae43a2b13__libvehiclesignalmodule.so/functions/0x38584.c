// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x38584
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<Aws::S3::Model::CompletedPart,
   std::allocator<Aws::S3::Model::CompletedPart> > const&) */

vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> * __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::operator=
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          ,vector *param_1)

{
  uint uVar1;
  CompletedPart *pCVar2;
  CompletedPart *this_00;
  uint uVar3;
  uint uVar4;
  CompletedPart *pCVar5;
  CompletedPart *pCVar6;

  if (param_1 != (vector *)this) {
    pCVar2 = *(CompletedPart **)param_1;
    pCVar6 = *(CompletedPart **)(param_1 + 4);
    pCVar5 = *(CompletedPart **)this;
    uVar4 = (int)pCVar6 - (int)pCVar2;
    uVar1 = ((int)uVar4 >> 2) * -0x6eb3e453;
    if ((uint)((*(int *)(this + 8) - (int)pCVar5 >> 2) * -0x6eb3e453) < uVar1) {
      pCVar5 = (CompletedPart *)0x0;
      if (uVar1 != 0) {
        if (0xdd67c8 < uVar1) {
          std::__throw_bad_alloc();
        }
        pCVar5 = operator_new(uVar4);
      }
      this_00 = pCVar5;
      for (; pCVar6 != pCVar2; pCVar2 = pCVar2 + 0x94) {
        Aws::S3::Model::CompletedPart::CompletedPart(this_00,pCVar2);
        this_00 = this_00 + 0x94;
      }
      _Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>
                (*(CompletedPart **)this,*(CompletedPart **)(this + 4));
      FUN_00034054(*(undefined4 *)this);
      *(CompletedPart **)this = pCVar5;
      *(CompletedPart **)(this + 8) = pCVar5 + uVar4;
    }
    else {
      uVar3 = (*(int *)(this + 4) - (int)pCVar5 >> 2) * -0x6eb3e453;
      if (uVar3 < uVar1) {
        for (; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
          Aws::S3::Model::CompletedPart::operator=(pCVar5,pCVar2);
          pCVar2 = pCVar2 + 0x94;
          pCVar5 = pCVar5 + 0x94;
        }
        pCVar2 = *(CompletedPart **)(this + 4);
        pCVar6 = *(CompletedPart **)(param_1 + 4);
        for (pCVar5 = pCVar2 + (*(int *)param_1 - *(int *)this); pCVar6 != pCVar5;
            pCVar5 = pCVar5 + 0x94) {
          Aws::S3::Model::CompletedPart::CompletedPart(pCVar2,pCVar5);
          pCVar2 = pCVar2 + 0x94;
        }
      }
      else {
        pCVar6 = pCVar5;
        for (uVar3 = uVar1; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
          Aws::S3::Model::CompletedPart::operator=(pCVar6,pCVar2);
          pCVar2 = pCVar2 + 0x94;
          pCVar6 = pCVar6 + 0x94;
        }
        pCVar2 = *(CompletedPart **)(this + 4);
        for (pCVar5 = pCVar5 + (uVar1 & ~((int)uVar1 >> 0x1f)) * 0x94; pCVar2 != pCVar5;
            pCVar5 = pCVar5 + 0x94) {
          Aws::S3::Model::CompletedPart::~CompletedPart(pCVar5);
        }
      }
    }
    *(uint *)(this + 4) = *(int *)this + uVar4;
  }
  return this;
}
